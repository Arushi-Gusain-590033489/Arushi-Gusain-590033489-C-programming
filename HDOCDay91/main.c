#include <stdio.h>
#include "student.h"

int main()
{
    int marks[5];
    int i, choice;

    printf("====================================\n");
    printf(" STUDENT PERFORMANCE ANALYSIS SYSTEM\n");
    printf("====================================\n");

    printf("\nEnter marks for 5 subjects:\n");

    for (i = 0; i < 5; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    do
    {
        printf("\n---------- MENU ----------\n");
        printf("1. Calculate Total Marks\n");
        printf("2. Calculate Average Marks\n");
        printf("3. Find Highest Mark\n");
        printf("4. Find Lowest Mark\n");
        printf("5. Display Complete Performance Report\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nTotal Marks = %d\n",
                       totalMarks(marks, 5));
                break;

            case 2:
                printf("\nAverage Marks = %.2f\n",
                       averageMarks(marks, 5));
                break;

            case 3:
                printf("\nHighest Mark = %d\n",
                       highestMark(marks, 5));
                break;

            case 4:
                printf("\nLowest Mark = %d\n",
                       lowestMark(marks, 5));
                break;

            case 5:
                printf("\n===== PERFORMANCE REPORT =====\n");

                printf("Marks: ");
                for (i = 0; i < 5; i++)
                {
                    printf("%d ", marks[i]);
                }

                printf("\nTotal Marks   = %d\n",
                       totalMarks(marks, 5));

                printf("Average Marks = %.2f\n",
                       averageMarks(marks, 5));

                printf("Highest Mark  = %d\n",
                       highestMark(marks, 5));

                printf("Lowest Mark   = %d\n",
                       lowestMark(marks, 5));
                break;

            case 6:
                printf("\nExiting program...\n");
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 6);

    return 0;
}
