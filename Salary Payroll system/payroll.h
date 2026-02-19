#ifndef PAYROLL_H
#define PAYROLL_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_EMPLOYEES 100
#define NAME_LENGTH 50

#define EMPLOYEE_FILE "employees.txt"
#define SALARY_FILE "salaries.txt"

// Bonus percentages
#define BONUS_EXCELLENT 0.20
#define BONUS_GOOD 0.15
#define BONUS_AVERAGE 0.10
#define BONUS_POOR 0.05

// Tax percentages
#define TAX1 0.10
#define TAX2 0.20
#define TAX3 0.30

typedef struct {
    int id;
    char name[NAME_LENGTH];
    float basic_salary;
    char rating;
    int years;
    int active;
} Employee;

typedef struct {
    int id;
    char name[NAME_LENGTH];
    float basic;
    float bonus;
    float gross;
    float tax;
    float net;
    char date[50];
} Salary;

extern Employee employees[MAX_EMPLOYEES];
extern int employee_count;

// employee functions
void addEmployee();
void viewEmployees();
void loadEmployees();
void saveEmployees();

// salary functions
void calculateSalary();
float calculateBonus(float salary, char rating, int years);
float calculateTax(float gross);
void viewSalaryRecords();

// file functions
void saveSalaryRecord(Salary s);

// utils
void clearBuffer();
void getDate(char *date);

#endif
