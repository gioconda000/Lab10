#include <stdio.h>
#include "stage.h"
#include "console.h"

int main(void)
{
    russian();

    char athlete;
    int start, end;
    puts("Введите код спортсмена, время старта и финиша в секундах. Выход: !");

    while (scanf(" %c", &athlete) == 1 && athlete != '!') {
        if (scanf("%d%d", &start, &end) != 2 || start < 0 || end < start)
            return 1;
        printf("%c: ", athlete);
        process_stage(start, end);
    }

    return 0;
}
