#include "../DataTypes.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

#define MAX_EMPLOYEES        50
#define MAX_STR_LEN          48
#define SCANF_ASSIGNED_1     1

typedef enum {
    FULL_TIME = 0,
    PART_TIME,
    INTERN,
    EMP_TYPE_MAX
} EmployeeType_t;

typedef enum {
    DEPT_ENGINEERING = 0,
    DEPT_HR,
    DEPT_FINANCE,
    DEPT_SALES,
    DEPT_OTHER,
    DEPT_MAX
} Department_t;

typedef union {
    float32_t monthly_salary;
    float32_t hourly_rate;
} Compensation_t;

typedef struct {
    uint32_t   id;
    char       name[MAX_STR_LEN];
    Department_t dept;
    EmployeeType_t type;
    Compensation_t pay;
} Employee_t;

uint8_t AddEmployee(Employee_t* list, uint8_t* count);
uint8_t RemoveEmployee(Employee_t* list, uint8_t* count);
uint8_t SearchEmployee(Employee_t* list, uint8_t count);
uint8_t FilterByDeptOrType(Employee_t* list, uint8_t count);
uint8_t CalculateTotalPayroll(Employee_t* list, uint8_t count);

int main(){
    Employee_t employees[MAX_EMPLOYEES];
    uint8_t count = 0;
    uint8_t choice = 0;

    while(1){
        printf("\n===== Employee Menu =====\n");
        printf("1. Add Employee\n");
        printf("2. Remove Employee\n");
        printf("3. Search by ID\n");
        printf("4. Filter Employees\n");
        printf("5. Calculate Payroll\n");
        printf("6. Exit\n");
        printf("Enter Choice: ");

        while(scanf("%hhu", &choice) != SCANF_ASSIGNED_1 || choice > 6){
            printf("Invalid Choice. Try again: ");
            while(getchar() != '\n');
        }

        switch(choice){
            case 1: AddEmployee(employees, &count); break;
            case 2: RemoveEmployee(employees, &count); break;
            case 3: SearchEmployee(employees, count); break;
            case 4: FilterByDeptOrType(employees, count); break;
            case 5: CalculateTotalPayroll(employees, count); break;
            case 6: printf("Exiting...\n"); return 0;
            default: break;
        }
    }
}

uint8_t AddEmployee(Employee_t* list, uint8_t* count){
    if(NULL == list || NULL == count || *count >= MAX_EMPLOYEES){
        printf("Cannot add more employees.\n");
        return STD_ERROR;
    }

    printf("\nEnter Employee ID: ");
    while(scanf("%u", &list[*count].id) != SCANF_ASSIGNED_1){
        printf("Invalid ID. Enter again: ");
        while(getchar() != '\n');
    }
    while(getchar() != '\n');

    printf("Enter Name: ");
    scanf(" %[^\n]", list[*count].name);

    printf("Select Department_t (0=ENG,1=HR,2=FIN,3=SALES,4=OTHER): ");
    while(scanf("%u", (uint32_t*)&list[*count].dept) != SCANF_ASSIGNED_1 ||
           list[*count].dept >= DEPT_MAX){
        printf("Invalid Dept. Enter again: ");
        while(getchar() != '\n');
    }

    printf("Select Employee Type (0=FullTime,1=PartTime,2=Intern): ");
    while(scanf("%u", (uint32_t*)&list[*count].type) != SCANF_ASSIGNED_1 ||
           list[*count].type >= EMP_TYPE_MAX){
        printf("Invalid Type. Enter again: ");
        while(getchar() != '\n');
    }

    if(list[*count].type == FULL_TIME){
        printf("Enter Monthly Salary: ");
        while(scanf("%f", &list[*count].pay.monthly_salary) != SCANF_ASSIGNED_1){
            printf("Invalid Input. Enter again: ");
            while(getchar() != '\n');
        }
    } else {
        printf("Enter Hourly Rate: ");
        while(scanf("%f", &list[*count].pay.hourly_rate) != SCANF_ASSIGNED_1){
            printf("Invalid Input. Enter again: ");
            while(getchar() != '\n');
        }
    }

    (*count)++;
    printf("Employee Added Successfully!\n");
    return STD_SUCCESS;
}

uint8_t RemoveEmployee(Employee_t* list, uint8_t* count){
    if(NULL == list || NULL == count || *count == 0){
        printf("No employees to remove.\n");
        return STD_ERROR;
    }

    uint32_t id;
    printf("Enter ID to Remove: ");
    while(scanf("%u", &id) != SCANF_ASSIGNED_1){
        printf("Invalid Input. Enter again: ");
        while(getchar() != '\n');
    }

    for(uint8_t i = 0; i < *count; i++){
        if(list[i].id == id){
            list[i] = list[*count - 1];
            (*count)--;
            printf("Employee Removed.\n");
            return STD_SUCCESS;
        }
    }

    printf("Employee Not Found.\n");
    return STD_ERROR;
}

uint8_t SearchEmployee(Employee_t* list, uint8_t count){
    if(NULL == list || count == 0){
        printf("No employees.\n");
        return STD_ERROR;
    }

    uint32_t id;
    printf("Enter ID to Search: ");
    while(scanf("%u", &id) != SCANF_ASSIGNED_1){
        printf("Invalid Input. Enter again: ");
        while(getchar() != '\n');
    }

    for(uint8_t i = 0; i < count; i++){
        if(list[i].id == id){
            printf("\nEmployee Found:\n");
            printf("ID: %u\n", list[i].id);
            printf("Name: %s\n", list[i].name);
            printf("Dept: %u\n", list[i].dept);
            printf("Type: %u\n", list[i].type);

            if(list[i].type == FULL_TIME)
                printf("Salary: %.2f\n", list[i].pay.monthly_salary);
            else
                printf("Hourly: %.2f\n", list[i].pay.hourly_rate);

            return STD_SUCCESS;
        }
    }

    printf("Employee Not Found.\n");
    return STD_ERROR;
}

uint8_t FilterByDeptOrType(Employee_t* list, uint8_t count){
    if(NULL == list || count == 0){
        printf("No employees.\n");
        return STD_ERROR;
    }

    uint8_t mode;
    printf("Filter by: 0=Dept, 1=Type: ");
    while(scanf("%hhu", &mode) != SCANF_ASSIGNED_1 || mode > 1){
        printf("Invalid Option. Try again: ");
        while(getchar() != '\n');
    }

    if(mode == 0){
        uint32_t dept;
        printf("Enter Dept ID: ");
        scanf("%u", &dept);

        printf("\nEmployees in Dept %u:\n", dept);
        for(uint8_t i = 0; i < count; i++){
            if(list[i].dept == dept)
                printf("%s (ID=%u)\n", list[i].name, list[i].id);
        }
    } else {
        uint32_t type;
        printf("Enter Employee Type: ");
        scanf("%u", &type);

        printf("\nEmployees of Type %u:\n", type);
        for(uint8_t i = 0; i < count; i++){
            if(list[i].type == type)
                printf("%s (ID=%u)\n", list[i].name, list[i].id);
        }
    }

    return STD_SUCCESS;
}

uint8_t CalculateTotalPayroll(Employee_t* list, uint8_t count){
    if(NULL == list || count == 0){
        return STD_ERROR;
    }

    float32_t total = 0.0f;
    for(uint8_t i = 0; i < count; i++){
        if(list[i].type == FULL_TIME)
            total += list[i].pay.monthly_salary;
        else
            total += (list[i].pay.hourly_rate * 160);
    }

    printf("Total Payroll = %.2f\n", total);
    return STD_SUCCESS;
}