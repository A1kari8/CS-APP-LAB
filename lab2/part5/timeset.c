#include <stdio.h>
#include <sys/time.h>
#include <time.h>

int main() {
    struct timeval tv;
    struct tm tm;

    // 设置目标时间，例如 2025-11-07 14:30:00
    tm.tm_year = 9999 - 1900;  // 年份从 1900 开始
    tm.tm_mon  = 12 - 1;           // 月份从 0 开始，11月是 10
    tm.tm_mday = 31;
    tm.tm_hour = 23;
    tm.tm_min  = 59;
    tm.tm_sec  = 55;
    tm.tm_isdst = -1;          // 自动判断夏令时

    tv.tv_sec = mktime(&tm);   // 转换为时间戳
    tv.tv_usec = 0;

    if (settimeofday(&tv, NULL) == -1) {
        perror("settimeofday failed");
        return 1;
    }

    printf("Time updated successfully.\n");
    return 0;
}
