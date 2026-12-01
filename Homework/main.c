#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    int digit;
    puts("Введите цифру от 0 до 9:");
    switch (scanf("%d", &digit)) {
        case 1: break;
        default: return 1;
    }
    switch (digit) {
        case 0: puts("Ноль"); break;
        case 1: puts("Раз"); break;
        case 2: puts("Два"); break;
        case 3: puts("Три"); break;
        case 4: puts("Четыре"); break;
        case 5: puts("Пять"); break;
        case 6: puts("Шесть"); break;
        case 7: puts("Семь"); break;
        case 8: puts("Восемь"); break;
        case 9: puts("Девять"); break;
        default: puts("Ожидалась цифра"); return 1;
    }
    return 0;
}
