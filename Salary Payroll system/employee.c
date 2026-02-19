#include "payroll.h"

void addEmployee()
{
    Employee e;

    printf("Enter ID: ");
    scanf("%d",&e.id);
    clearBuffer();

    printf("Enter Name: ");
    fgets(e.name, NAME_LENGTH, stdin);
    e.name[strcspn(e.name,"\n")] = 0;

    printf("Enter Basic Salary: ");
    scanf("%f",&e.basic_salary);

    printf("Enter Rating (E/G/A/P): ");
    scanf(" %c",&e.rating);

    printf("Enter Years of Service: ");
    scanf("%d",&e.years);

    e.active = 1;

    employees[employee_count++] = e;

    printf("Employee added successfully\n");
}

void viewEmployees()
{
    printf("\nEmployee List:\n");

    for(int i=0;i<employee_count;i++)
    {
        printf("%d %s %.2f %c %d\n",
        employees[i].id,
        employees[i].name,
        employees[i].basic_salary,
        employees[i].rating,
        employees[i].years);
    }
}

void loadEmployees()
{
    FILE *f = fopen(EMPLOYEE_FILE,"r");

    if(!f) return;

    while(fscanf(f,"%d|%[^|]|%f|%c|%d\n",
    &employees[employee_count].id,
    employees[employee_count].name,
    &employees[employee_count].basic_salary,
    &employees[employee_count].rating,
    &employees[employee_count].years)==5)
    {
        employees[employee_count].active=1;
        employee_count++;
    }

    fclose(f);
}

void saveEmployees()
{
    FILE *f = fopen(EMPLOYEE_FILE,"w");

    for(int i=0;i<employee_count;i++)
    {
        fprintf(f,"%d|%s|%.2f|%c|%d\n",
        employees[i].id,
        employees[i].name,
        employees[i].basic_salary,
        employees[i].rating,
        employees[i].years);
    }

    fclose(f);
}
