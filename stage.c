#include <stdio.h>
#include "stage.h"

int get_duration(int start_sec, int end_sec)
{
    return end_sec - start_sec;
}

int check_status(int duration_sec)
{
    if (duration_sec < 30)
        return -1;
    if (duration_sec < 45)
        return 1;
    return 0;
}

int get_full_minutes(int total_sec)
{
    return total_sec / 60;
}

void print_time_mm_ss(int minutes, int seconds)
{
    printf("%02d:%02d", minutes, seconds);
}

void process_stage(int start_sec, int end_sec)
{
    int duration = get_duration(start_sec, end_sec);
    int status = check_status(duration);
    print_time_mm_ss(get_full_minutes(duration), duration % 60);

    switch (status) {
    case -1: puts(" [Дисквалификация]"); break;
    case 1: puts(" [Рекорд!]"); break;
    default: puts(" [Норма]");
    }
}
