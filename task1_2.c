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
    for (int i = 0; name[i]; i++) {
        unsigned char a = (unsigned char)name[i];
        unsigned char b = (unsigned char)name[i + 1];
        if (a == 0xD0 && b >= 0xB0 && b <= 0xBF) {
            name[i + 1] = (char)(b - 32); i++;
        } else if (a == 0xD1 && b >= 0x80 && b <= 0x8F) {
            name[i] = (char)0xD0; name[i + 1] = (char)(b + 32); i++;
        } else if (a == 0xD1 && b == 0x91) {
            name[i] = (char)0xD0; name[i + 1] = (char)0x81; i++;
        } else if (a < 128) name[i] = (char)toupper(a);
    }
    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    strcat(greeting, "!");
    puts(greeting);
    return 0;
}
