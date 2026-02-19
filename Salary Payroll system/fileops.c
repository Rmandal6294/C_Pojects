#include "payroll.h"

void saveSalaryRecord(Salary s)
{
    FILE *f=fopen(SALARY_FILE,"a");

    fprintf(f,"%d|%s|%.2f|%.2f|%.2f|%.2f|%.2f|%s\n",
    s.id,s.name,s.basic,s.bonus,s.gross,s.tax,s.net,s.date);

    fclose(f);
}
