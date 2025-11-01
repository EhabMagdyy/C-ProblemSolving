### Custom string.h Library

```bash
ehab@HP:~/Documents/ITI_9Months/C/Labs/ITI-ES/Lab_04$ gcc *.c
ehab@HP:~/Documents/ITI_9Months/C/Labs/ITI-ES/Lab_04$ ./a.out 
============ strcpy ===============
> Before strcopy
Str1: ITI-9Months
Str2: 
> After strcopy
Str1: ITI-9Months
Str2: ITI-9Months

============ strncpy ===============
> Before strncpy
Str1: ITI-9Months
Str2: ITI-9Months
> After strncpy
Str1: ITI-9Months
Str2: ITI-

============ strcmp ===============
Str1: ITI-9Months
Str2: ITI-
Str3:  Intake-46
Str1 Compared to str2: 1
Str1 Compared to str3: 1

============ strncmp ===============
Str1: ITI-9Months
Str2: ITI-
Str3:  Intake-46
Str1 Compared to str2 (First 4 chars): 0
Str1 Compared to str3 (First 4 chars): 1

============ strcat ===============
> Before strcat
Str1: ITI-9Months
Str3:  Intake-46
> After strcat
Str1: ITI-9Months Intake-46
Str3:  Intake-46
============ strncat ===============
> Before strncat
Str1: ITI-9Months Intake-46
Str3:  Intake-46
> After strncat
Str1: ITI-9Months Intake-46 Intak
Str3:  Intake-46

============ strlen ===============
Length of Str1: 27
Length of Str3: 10
============= myStrchr ==============
Str1: ITI-9Months Intake-46 Intak
Character 'T' found at: TI-9Months Intake-46 Intak
Character '4' found at: 46 Intak

============ strstr ===============
Str1: ITI-9Months Intake-46 Intak
Str3:  Intake-46
Str1 contains Str3: Yes

============ strtok ===============
Original string: Hi,Ehab,This,is,C
Tokens:
Hi
Ehab
This
is
C

============ memset ===============
Buffer after memset: EEEEEEEEEEEEEEEEEEEE

============ memcmp ===============
Comparing buffer1 and buffer2: 0
Comparing buffer1 and buffer3: -15
```

