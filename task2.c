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
    int i = 0, count = 0;
    while (name[i] && count < 3) {
        i++;
        while (((unsigned char)name[i] & 192) == 128) i++;
        count++;
    }
    name[i] = '\0';
    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    strcat(greeting, "...");
    puts(greeting);
    return 0;
}
