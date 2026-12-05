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
    char name[50], greeting[100];
    puts("Введите имя:");
    if (scanf("%49s", name) != 1) return 1;
    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    int n = (int)strlen(greeting);
    for (int i = 0; greeting[i]; i++)
        if (((unsigned char)greeting[i] & 192) == 128) n--;
    if (n >= 40) {
        puts("Имя слишком длинное");
        return 1;
    }
    while (n < 40) {
        strcat(greeting, "!");
        n++;
    }
    puts(greeting);
    return 0;
}
