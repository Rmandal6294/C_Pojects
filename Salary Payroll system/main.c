#include "payroll.h"

Employee employees[MAX_EMPLOYEES];
int employee_count = 0;

int main()
{
    int choice;

    loadEmployees();

    while(1)
    {
        printf("\n===== SALARY PAYROLL SYSTEM =====\n");
        printf("1. Add Employee\n");
        printf("2. View Employees\n");
        printf("3. Calculate Salary\n");
        printf("4. View Salary Records\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);
        clearBuffer();

        switch(choice)
        {
            case 1: addEmployee(); break;
            case 2: viewEmployees(); break;
            case 3: calculateSalary(); break;
            case 4: viewSalaryRecords(); break;
            case 5:
                saveEmployees();
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
}
