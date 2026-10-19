#include <stdio.h>
#include <math.h>
#include <locale.h>

/* ===================== ЗАДАНИЕ 1 ===================== */
/* Определение: буква или цифра (через switch) */
void task1(void) {
    char c;
    printf("\n=== Задание 1: буква или цифра ===\n");
    printf("Введите символ: ");
    scanf(" %c", &c);

    switch (c) {
    case '0': case '1': case '2': case '3': case '4':
    case '5': case '6': case '7': case '8': case '9':
        printf("'%c' — это цифра\n", c);
        break;

    case 'a': case 'b': case 'c': case 'd': case 'e':
    case 'f': case 'g': case 'h': case 'i': case 'j':
    case 'k': case 'l': case 'm': case 'n': case 'o':
    case 'p': case 'q': case 'r': case 's': case 't':
    case 'u': case 'v': case 'w': case 'x': case 'y': case 'z':
    case 'A': case 'B': case 'C': case 'D': case 'E':
    case 'F': case 'G': case 'H': case 'I': case 'J':
    case 'K': case 'L': case 'M': case 'N': case 'O':
    case 'P': case 'Q': case 'R': case 'S': case 'T':
    case 'U': case 'V': case 'W': case 'X': case 'Y': case 'Z':
        printf("'%c' — это буква\n", c);
        break;

    default:
        printf("'%c' — неизвестный символ\n", c);
    }
}

/* ===================== ЗАДАНИЕ 2 ===================== */
/* Калькулятор: + - * / ^ */
void task2(void) {
    float x, y, res;
    char op;
    printf("\n=== Задание 2: калькулятор ===\n");
    printf("Введите выражение вида  x<операция>y\n");
    printf("Операции: + - * / ^\n");
    printf("Например: 2.5+3.1   или   2^10\n");
    printf("Ввод: ");

    if (scanf("%f%c%f", &x, &op, &y) != 3) {
        printf("Ошибка ввода! Нужен формат: число операция число\n");
        return;
    }

    switch (op) {
    case '+':
        printf("= %f\n", x + y);
        break;
    case '-':
        printf("= %f\n", x - y);
        break;
    case '*':
        printf("= %f\n", x * y);
        break;
    case '/':
        if (y == 0.0f)
            printf("Ошибка: деление на ноль!\n");
        else
            printf("= %f\n", x / y);
        break;
    case '^':
        res = (float)pow((double)x, (double)y);
        printf("= %f\n", res);
        break;
    default:
        printf("Неизвестная операция '%c'\n", op);
    }
}

/* ===================== ЗАДАНИЕ 3 (вариант 19) ===================== */
/* Название введённого знака препинания — через switch */
void task3(void) {
    char c;
    printf("\n=== Задание 3 (вариант 19): знак препинания ===\n");
    printf("Введите знак препинания: ");
    scanf(" %c", &c);

    switch (c) {
    case '.':  printf("'.' — точка\n"); break;
    case ',':  printf("',' — запятая\n"); break;
    case ';':  printf("';' — точка с запятой\n"); break;
    case ':':  printf("':' — двоеточие\n"); break;
    case '!':  printf("'!' — восклицательный знак\n"); break;
    case '?':  printf("'?' — вопросительный знак\n"); break;
    case '-':  printf("'-' — дефис\n"); break;
    case '(':  printf("'(' — открывающая скобка\n"); break;
    case ')':  printf("')' — закрывающая скобка\n"); break;
    case '"':  printf("'\"' — кавычка\n"); break;
    case '\'': printf("'\\'' — апостроф\n"); break;
    case '/':  printf("'/' — косая черта\n"); break;
    case '\\': printf("'\\\\' — обратная косая черта\n"); break;
    default:
        printf("'%c' — не является знаком препинания (или не распознан)\n", c);
    }
}

/* ===================== MAIN ===================== */
int main(void) {
    setlocale(LC_ALL, "Russian");
    int choice;

    do {
        printf("\n=====================================\n");
        printf("  Лабораторная 7, вариант 19\n");
        printf("=====================================\n");
        printf("1 - Задание 1 (буква или цифра)\n");
        printf("2 - Задание 2 (калькулятор)\n");
        printf("3 - Задание 3 (знак препинания)\n");
        printf("0 - Выход\n");
        printf("Выбор: ");

        if (scanf("%d", &choice) != 1) {
            printf("Ошибка ввода!\n");
            break;
        }

        switch (choice) {
        case 1: task1(); break;
        case 2: task2(); break;
        case 3: task3(); break;
        case 0: printf("Выход.\n"); break;
        default: printf("Нет такого пункта.\n");
        }
    } while (choice != 0);

    return 0;
}