#include <stdio.h>
#include <string.h>

struct STAFF {
    char emp_name[50];
    char role[50];
    char sex[10];
    char join_date[15];
    float pay;
};

void countGender(struct STAFF arr[], int total) {
    int m_count = 0, f_count = 0;

    for(int idx = 0; idx < total; idx++) {
        if(strcmp(arr[idx].sex, "Male") == 0)
            m_count++;
        else if(strcmp(arr[idx].sex, "Female") == 0)
            f_count++;
    }

    printf("\nMale Employees: %d", m_count);
    printf("\nFemale Employees: %d\n", f_count);
}

void highSalary(struct STAFF arr[], int total) {
    printf("\nEmployees with Salary > 10000:\n");

    for(int idx = 0; idx < total; idx++) {
        if(arr[idx].pay > 10000) {
            printf("%s | %s | %.2f\n", arr[idx].emp_name, arr[idx].role, arr[idx].pay);
        }
    }
}

void asstManager(struct STAFF arr[], int total) {
    printf("\nEmployees with Designation 'Asst Manager':\n");

    for(int idx = 0; idx < total; idx++) {
        if(strcmp(arr[idx].role, "Asst Manager") == 0) {
            printf("%s | %s\n", arr[idx].emp_name, arr[idx].role);
        }
    }
}

int main() {
    int total_emp;

    printf("Enter number of employees: ");
    scanf("%d", &total_emp);

    struct STAFF arr[total_emp];

    for(int idx = 0; idx < total_emp; idx++) {
        printf("\nEnter details of Employee %d\n", idx + 1);

        printf("Name: ");
        scanf("%s", arr[idx].emp_name);

        printf("Designation: ");
        scanf("%s", arr[idx].role);

        printf("Gender (Male/Female): ");
        scanf("%s", arr[idx].sex);

        printf("Date of Joining: ");
        scanf("%s", arr[idx].join_date);

        printf("Salary: ");
        scanf("%f", &arr[idx].pay);
    }

    printf("\nTotal Employees: %d\n", total_emp);

    countGender(arr, total_emp);
    highSalary(arr, total_emp);
    asstManager(arr, total_emp);

    return 0;
}
