@echo off
cd /d "%~dp0"
gcc -std=c17 -Wall -Wextra -Wpedantic -Wconversion -g main.c char_search.c -o char_search.exe
if errorlevel 1 exit /b 1
char_search.exe