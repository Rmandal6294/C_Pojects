#include "payroll.h"

void clearBuffer()
{
    while(getchar()!='\n');
}

void getDate(char *date)
{
    time_t t=time(NULL);
    struct tm *tm=localtime(&t);

    sprintf(date,"%d-%02d-%02d %02d:%02d",
    tm->tm_year+1900,
    tm->tm_mon+1,
    tm->tm_mday,
    tm->tm_hour,
    tm->tm_min);
}
