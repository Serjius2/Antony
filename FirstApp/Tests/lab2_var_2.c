#include <stdio.h>
#include <math.h>
#define EPS 1e-9
#define MAX_ITERATIONS 100000
int main(void)
{
double a, n, h;

 printf("Введите значения a, h, n: ");
    if (scanf("%lf %lf %lf", &a, &h, &n) != 3) {
        printf("Ошибка: некорректный ввод.\n");
        return 1;
    }

    /* Проверка: a <= b и h > 0, иначе вывод ошибки и конец */
    if (h < 0) {
        printf("Ошибка: должно выполняться h > 0.\n");
        return 1;
    }

if (n<1){
    n=1;
}  else if (n>1000){
     printf("Предупреждение: число точек n = %d превышает 1000. Число точек ограничено 1000.\n", n);
    n=1000;
}
 int valid = 0, invalid = 0;
    double sum = 0.0;
    double min_f1 = 0.0, max_f1 = 0.0;
    int first_valid = 1; /* флаг инициализации min/max первым допустимым y */

    printf("\n%s | %s\n", "x", "f1");
    printf("---------------------------------\n");
for(int i=0; i<n; i++){
    double x = a + (double)i * h;
 if(1.0-x>EPS && fabs(x)>EPS ){
    double f1 = ((1.0-x)/x)*log(1.0/(1.0-x));
    printf("%.4f | %.6f\n", x, f1);
    if(first_valid){
min_f1=f1;
max_f1=f1;
first_valid =0; } else{
    if(f1>max_f1) max_f1 = f1;
    if(f1<min_f1) min_f1 = f1;
}
sum += f1;
    valid++;
    double eps = 1e-4;
           
    int NI = 1;            
    
    int converged = 0;    
    int k = 0;            

    while (k < MAX_ITERATIONS && converged == 0) {
        
        double next_f = 1-((f1*k)/k*(k+1));
        
        if (fabs(next_f) <= eps) {
            converged = 1; 
        } else {
            f1 = next_f;
            sum += f1;
            NI++;
        }
        
        k++; 
    }

}else {
printf("%.4f | %s\n", x, "UNDEFINED");
            invalid++;
    }
}
 /* Вывод valid, invalid, min, max, average */
    printf("\n--- СТАТИСТИКА ---\n");
    printf("Допустимых точек (valid):    %d\n", valid);
    printf("Недопустимых точек (invalid): %d\n", invalid);

    if (valid > 0) {
        printf("Минимум (min):    %.6f\n", min_f1);
        printf("Максимум (max):   %.6f\n", max_f1);
        printf("Среднее (average): %.6f\n", sum / valid);
    } else {
        printf("Нет допустимых точек: min, max, average не определены.\n");
    }


    

    
}