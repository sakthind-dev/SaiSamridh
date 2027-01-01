#include <stdio.h>
#include <string.h>

//structure student
struct Student {
    char name[50]; //string length of 50
};

int main() {

    int n, i, found = 0;

    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input!\n");
        return 1;
    }

    if (n <= 0 || n > 100) {
        printf("Invalid number of students!\n");
        return 1;
    }

    //structure instance -memory allocated - struct-its a function name ,student-struct type name , students-tells the no of elements in array
    struct Student students[n];

    char search[50], newName[50];

    printf("\nEnter %d student names:\n", n);

    for (i = 0; i < n; i++) {
        printf("Name %d: ", i + 1);
        scanf("%49s", students[i].name);
    }

    printf("\nEnter student name to search: ");
    scanf("%49s", search);

    for (i = 0; i < n; i++) {

        if (strcmp(students[i].name, search) == 0) {

            printf("Name found at position %d\n", i + 1);

            printf("Enter new name: ");
            scanf("%49s", newName);

            strcpy(students[i].name, newName);

            printf("Name updated successfully!\n");

            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Name not found!\n");
    }

    printf("\nUpdated student list:\n");

    for (i = 0; i < n; i++) {
        printf("%d. %s\n", i + 1, students[i].name);
    }

    return 0;
}
