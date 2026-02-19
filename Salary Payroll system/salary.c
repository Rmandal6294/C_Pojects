#include "payroll.h"

void calculateSalary()
{
    int id;
    printf("Enter Employee ID: ");
    scanf("%d",&id);

    for(int i=0;i<employee_count;i++)
    {
        if(employees[i].id==id)
        {
            Salary s;

            s.id=id;
            strcpy(s.name,employees[i].name);
            s.basic=employees[i].basic_salary;

            s.bonus=calculateBonus(s.basic,employees[i].rating,employees[i].years);

            s.gross=s.basic+s.bonus;

            s.tax=calculateTax(s.gross);

            s.net=s.gross-s.tax;

            getDate(s.date);

            saveSalaryRecord(s);

            printf("Net Salary: %.2f\n",s.net);

            return;
        }
    }

    printf("Employee not found\n");
}

float calculateBonus(float salary,char rating,int years)
{
    float p=0;

    if(rating=='E') p=BONUS_EXCELLENT;
    else if(rating=='G') p=BONUS_GOOD;
    else if(rating=='A') p=BONUS_AVERAGE;
    else p=BONUS_POOR;

    float service = years*0.01;
    if(service>0.20) service=0.20;

    return salary*(p+service);
}

float calculateTax(float gross)
{
    if(gross<=30000)
        return gross*TAX1;
    else if(gross<=60000)
        return 30000*TAX1+(gross-30000)*TAX2;
    else
        return 30000*TAX1+30000*TAX2+(gross-60000)*TAX3;
}

void viewSalaryRecords()
{
    FILE *f=fopen(SALARY_FILE,"r");

    Salary s;

    while(fscanf(f,"%d|%[^|]|%f|%f|%f|%f|%f|%[^\n]\n",
    &s.id,s.name,&s.basic,&s.bonus,&s.gross,&s.tax,&s.net,s.date)==8)
    {
        printf("%d %s Net: %.2f Date: %s\n",
        s.id,s.name,s.net,s.date);
    }

    fclose(f);
}
