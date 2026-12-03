#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary;
};

int main() {
    struct Employee e;
    FILE *fp;
    int n, i, search, found = 0;

    fp = fopen("employee.txt", "w");

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter ID, Name and Salary: ");
        scanf("%d %29s %f", &e.id, e.name, &e.salary);

        fprintf(fp, "%d %s %.2f\n", e.id, e.name, e.salary);
    }

    fclose(fp);

    fp = fopen("employee.txt", "r");

    printf("\nEmployee Details:\n");

    while(fscanf(fp, "%d %29s %f", &e.id, e.name, &e.salary) == 3) {
        printf("%d %s %.2f\n", e.id, e.name, e.salary);
    }

    fclose(fp);

    printf("\nEnter Employee ID to search: ");
    scanf("%d", &search);

    fp = fopen("employee.txt", "r");

    while(fscanf(fp, "%d %29s %f", &e.id, e.name, &e.salary) == 3) {
        if(e.id == search) {
            printf("Employee Found!\n");
            printf("ID: %d\nName: %s\nSalary: %.2f",
            e.id, e.name, e.salary);
            found = 1;
            break;
        }
    }

    if(!found)
        printf("Employee not found");

    fclose(fp);

    return 0;
}
