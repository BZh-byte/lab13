# Лабораторная работа № 13. Вариант 8

## Условие задачи

Вставить восклицательный знак после второго слова предложения.

## 1. Алгоритм и блок-схема

Ввести строку через fgets. Пропускать пробелы и считать слова. После второго слова вывести первую часть строки, знак ! и остаток. Если слов меньше двух, вывести сообщение.

![Блок-схема](block_scheme.png)

[Открыть блок-схему](block_scheme.png)

## 2. Реализация программы

```c
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
#ifdef _WIN32
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".UTF8");
#else
    setlocale(LC_ALL, "");
#endif
    char s[256];
    int i = 0, words = 0;
    puts("Введите предложение:");
    if (fgets(s, sizeof(s), stdin) == NULL) return 1;
    s[strcspn(s, "\n")] = '\0';
    while (s[i] != '\0' && words < 2) {
        while (isspace((unsigned char)s[i])) i++;
        if (s[i] == '\0') break;
        while (s[i] != '\0' && !isspace((unsigned char)s[i])) i++;
        words++;
    }
    if (words == 2) {
        printf("%.*s!%s\n", i, s, s + i);
    } else {
        puts("В предложении меньше двух слов");
    }
    return 0;
}
```

## 3. Результат работы программы

Это моя строка → Это моя! строка

## 4. Информация о разработчике

Жаворонков Богдан, бТИИ-262.
