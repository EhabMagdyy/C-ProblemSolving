##### Employee Management System

```bash
ehab@HP:~/Documents/ITI_9Months/C/Labs/ITI-ES/Lab_05$ gcc Employee/main.c 
ehab@HP:~/Documents/ITI_9Months/C/Labs/ITI-ES/Lab_05$ ./a.out 

===== Employee Menu =====
1. Add Employee
2. Remove Employee
3. Search by ID
4. Filter Employees
5. Calculate Payroll
6. Exit
Enter Choice: 1

Enter Employee ID: 23
Enter Name: Ehab
Select Department_t (0=ENG,1=HR,2=FIN,3=SALES,4=OTHER): 0
Select Employee Type (0=FullTime,1=PartTime,2=Intern): 2
Enter Hourly Rate: 35
Employee Added Successfully!

===== Employee Menu =====
1. Add Employee
2. Remove Employee
3. Search by ID
4. Filter Employees
5. Calculate Payroll
6. Exit
Enter Choice: 1

Enter Employee ID: 40
Enter Name: Ahmed
Select Department_t (0=ENG,1=HR,2=FIN,3=SALES,4=OTHER): 3
Select Employee Type (0=FullTime,1=PartTime,2=Intern): 1
Enter Hourly Rate: 28 
Employee Added Successfully!

===== Employee Menu =====
1. Add Employee
2. Remove Employee
3. Search by ID
4. Filter Employees
5. Calculate Payroll
6. Exit
Enter Choice: 3
Enter ID to Search: 23

Employee Found:
ID: 23
Name: Ehab
Dept: 0
Type: 2
Hourly: 35.00

===== Employee Menu =====
1. Add Employee
2. Remove Employee
3. Search by ID
4. Filter Employees
5. Calculate Payroll
6. Exit
Enter Choice: 5
Total Payroll = 10080.00

===== Employee Menu =====
1. Add Employee
2. Remove Employee
3. Search by ID
4. Filter Employees
5. Calculate Payroll
6. Exit
Enter Choice: 6
Exiting...
```