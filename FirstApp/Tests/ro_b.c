#include <stdio.h>
#include <math.h>

#define MAX_ITERATIONS 100000

int main(void) {

    double eps = 1e-4;
    double f = 1.0; 
    printf("ввыедите f значение ");
    scanf("%lf", &f);
     
    double sum = f;       
    int NI = 1;            
    
    int converged = 0;    
    int k = 0;            

    printf("--- ЧАСТЬ Б: Итерационный процесс для f2(%.3f) ---\n", f);
    printf("Заданная точность eps = %g\n", eps);


    while (k < MAX_ITERATIONS && converged == 0) {
        
        double next_f = 1-((f*k)/k*(k+1));
        
        if (fabs(next_f) <= eps) {
            converged = 1; 
        } else {
            f = next_f;
            sum += f;
            NI++;
        }
        
        k++; 
    }

    if (converged == 1) {
        double math_val = exp(f);
        double abs_diff = fabs(sum - math_val);
        
        printf("\nРяд успешно сошелся!\n");
        printf("Приближенное значение (сумма ряда): %.6f\n", sum);
        printf("Точное значение (math.h):           %.6f\n", math_val);
        printf("Абсолютная разность:                %e\n", abs_diff);
        printf("Число итераций (N):                 %d\n", NI);
    } else {
        printf("\nОШИБКА: Достигнут защитный лимит %d итераций.\n", MAX_ITERATIONS);
        printf("Сходимость не достигнута. Проверьте входные данные z или eps.\n");
    }

    return 0;
}