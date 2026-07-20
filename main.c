#include <stdio.h>
#include "student_registry.h"

int main()
{
    int choice;

    loadStudentsFromFile();

    do
    {
        printf("\n===== STUDENT REGISTRY =====\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search by Student ID\n");
        printf("4. Find by GPA\n");
        printf("5. Find by Major\n");
        printf("6. Save and Exit\n");
        printf("Choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchByID();
                break;

            case 4:
                findByGPA();
                break;

            case 5:
                findByMajor();
                break;

            case 6:
                saveStudentsToFile();
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while(choice != 6);

    return 0;
}
