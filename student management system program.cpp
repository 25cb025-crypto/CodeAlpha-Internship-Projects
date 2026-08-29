#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student
{
    int rollNo;
    char name[50];
    float marks;
};

int main()
{
    struct Student students[MAX];
    int choice, count = 0;
    int i, rollNo, found;

    while(1)
    {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if(count < MAX)
                {
                    printf("\nEnter Roll Number: ");
                    scanf("%d", &students[count].rollNo);

                    printf("Enter Name: ");
                    scanf(" %[^\n]", students[count].name);

                    printf("Enter Marks: ");
                    scanf("%f", &students[count].marks);

                    count++;

                    printf("Student added successfully!\n");
                }
                else
                {
                    printf("Student limit reached!\n");
                }
                break;

            case 2:
                if(count == 0)
                {
                    printf("\nNo student records available.\n");
                }
                else
                {
                    printf("\n===== STUDENT DETAILS =====\n");

                    for(i = 0; i < count; i++)
                    {
                        printf("\nRoll Number: %d\n",
                               students[i].rollNo);
                        printf("Name: %s\n",
                               students[i].name);
                        printf("Marks: %.2f\n",
                               students[i].marks);
                    }
                }
                break;

            case 3:
                printf("\nEnter Roll Number to search: ");
                scanf("%d", &rollNo);

                found = 0;

                for(i = 0; i < count; i++)
                {
                    if(students[i].rollNo == rollNo)
                    {
                        printf("\nStudent Found!\n");
                        printf("Roll Number: %d\n",
                               students[i].rollNo);
                        printf("Name: %s\n",
                               students[i].name);
                        printf("Marks: %.2f\n",
                               students[i].marks);

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    printf("Student not found.\n");
                }
                break;

            case 4:
                printf("\nThank you!\n");
                return 0;

            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
