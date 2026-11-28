#ifndef CONSOLE_H
#define CONSOLE_H

#include <locale.h>
#include <windows.h>

static void russian(void)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    setlocale(LC_CTYPE, ".UTF8");
}

#endif
