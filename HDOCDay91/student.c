#include "student.h"

int totalMarks(int marks[], int n)
{
    int i, total = 0;

    for (i = 0; i < n; i++)
        total = total + marks[i];

    return total;
}

float averageMarks(int marks[], int n)
{
    return (float)totalMarks(marks, n) / n;
}

int highestMark(int marks[], int n)
{
    int i;
    int highest = marks[0];

    for (i = 1; i < n; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];
    }

    return highest;
}

int lowestMark(int marks[], int n)
{
    int i;
    int lowest = marks[0];

    for (i = 1; i < n; i++)
    {
        if (marks[i] < lowest)
            lowest = marks[i];
    }

    return lowest;
}
