#include "../DataTypes.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>

#define SCANF_ASSIGNED_1    1

typedef struct student {
    char name[48];
    uint8_t age;
    float32_t totalMarks;
} student_t;

uint8_t DisplayStudentInfo(const student_t* student);
uint8_t AverageMarks(const student_t* students, uint8_t numOfStudents, float32_t* avg);
int8_t SortStudentsByMarks(student_t* students, uint8_t numOfStudents);

int main(){
    uint8_t numOfStudents = 0;
    float32_t average = 0.0f;

    printf("Enter Number of Students: ");
    if(scanf("%hhu", &numOfStudents) != SCANF_ASSIGNED_1){
        printf("Invalid Input\n");
        return 1;
    }
    student_t* students = (student_t*)malloc(numOfStudents * sizeof(student_t));
    if(students == NULL){
        printf("Memory Allocation Failed\n");
        return 1;
    }

    printf("\n============ Enter Student Information ============\n");
    for(uint8_t i = 0; i < numOfStudents; i++){
        printf("Enter Name of Student %hhu: ", i + 1);
        while(getchar() != '\n'); // Clear buffer
        fgets(students[i].name, sizeof(students[i].name), stdin);

        size_t len = strlen(students[i].name);
        if(len > 0 && students[i].name[len - 1] == '\n') {
            students[i].name[len - 1] = '\0';
        }

        printf("Enter Age of Student %hhu: ", i + 1);
        while(scanf("%hhu", &students[i].age) != SCANF_ASSIGNED_1){
            printf("Invalid Input. Please enter a valid age: ");
            while(getchar() != '\n');
        }

        printf("Enter Total Marks of Student %hhu: ", i + 1);
        while(scanf("%f", &students[i].totalMarks) != SCANF_ASSIGNED_1){
            printf("Invalid Input. Please enter valid total marks: ");
            while(getchar() != '\n');
        }
        printf("\n");
    }


    printf("============ Student Information ============\n");
    for(uint8_t i = 0; i < numOfStudents; i++){
        printf("\nStudent %hhu:\n", i + 1);
        if(STD_SUCCESS != DisplayStudentInfo(&students[i])){
            printf("Failed to Display Student Information\n");
        }
    }
    printf("\n============ Average Marks ============\n");
    if(STD_SUCCESS == AverageMarks(students, numOfStudents, &average)){
        printf("\nAverage Marks of Class: %.2f\n", average);
    } else {
        printf("Failed to Calculate Average Marks\n");
    }

    SortStudentsByMarks(students, numOfStudents);
    printf("\n============ Students Sorted by Total Marks ============\n");
    for(uint8_t i = 0; i < numOfStudents; i++){
        printf("\nStudent %hhu:\n", i + 1);
        if(STD_SUCCESS != DisplayStudentInfo(&students[i])){
            printf("Failed to Display Student Information\n");
        }
    }

    printf("\n============ Top 3 Highest Marks ============\n");
    for(uint8_t i = 0; i < 3 && i < numOfStudents; i++){
        printf("\nStudent %hhu:\n", i + 1);
        if(STD_SUCCESS != DisplayStudentInfo(&students[i])){
            printf("Failed to Display Student Information\n");
        }
    }

    free(students);
    return 0;
}

uint8_t DisplayStudentInfo(const student_t* student){
    if(student == NULL){
        printf("Invalid Student Data\n");
        return STD_ERROR;
    }
    printf("Name: %s\n", student->name);
    printf("Age: %hhu\n", student->age);
    printf("Total Marks: %.2f\n", student->totalMarks);

    return STD_SUCCESS;
}

uint8_t AverageMarks(const student_t* students, uint8_t numOfStudents, float32_t* avg){
    if(0 == numOfStudents || NULL == students || NULL == avg){
        return STD_ERROR;
    }
    float32_t sum = 0.0f;
    for(uint8_t i = 0; i < numOfStudents; i++){
        sum += students[i].totalMarks;
    }
    *avg = sum / numOfStudents;

    return STD_SUCCESS;
}

int8_t SortStudentsByMarks(student_t* students, uint8_t numOfStudents){
    if(NULL == students || 0 == numOfStudents){
        return STD_ERROR;
    }
    uint8_t isSorted;
    for(uint8_t i = 0; i < numOfStudents - 1; i++){
        isSorted = 1;
        for(uint8_t j = 0; j < numOfStudents - i - 1; j++){
            if(students[j].totalMarks < students[j + 1].totalMarks){
                student_t temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
                isSorted = 0;
            }
        }
        if(isSorted){
            break;
        }
    }
    return STD_SUCCESS;
}

