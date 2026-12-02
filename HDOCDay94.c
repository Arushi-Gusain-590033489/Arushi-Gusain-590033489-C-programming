#include <stdio.h>
#include <math.h>

#define N 8

/* Function to calculate mean */
float calculateMean(float arr[])
{
    float sum = 0;
    int i;

    for (i = 0; i < N; i++)
    {
        sum = sum + arr[i];
    }

    return sum / N;
}

/* Function to calculate slope using least squares */
float calculateSlope(float marks[], float labels[],
                     float meanMarks, float meanLabels)
{
    float numerator = 0;
    float denominator = 0;
    int i;

    for (i = 0; i < N; i++)
    {
        numerator += (marks[i] - meanMarks) *
                     (labels[i] - meanLabels);

        denominator += (marks[i] - meanMarks) *
                       (marks[i] - meanMarks);
    }

    return numerator / denominator;
}

/* Function to calculate intercept */
float calculateIntercept(float meanMarks,
                         float meanLabels,
                         float slope)
{
    return meanLabels - slope * meanMarks;
}

/* Function to predict numerical performance */
float predictPerformance(float mark,
                         float slope,
                         float intercept)
{
    return slope * mark + intercept;
}

/* Function to convert numerical value to class */
char getPerformanceClass(int value)
{
    if (value == 0)
        return 'F';
    else if (value == 1)
        return 'P';
    else if (value == 2)
        return 'G';
    else
        return 'E';
}

/* Function to display performance */
void displayPerformance(char label)
{
    if (label == 'F')
        printf("Fail");
    else if (label == 'P')
        printf("Pass");
    else if (label == 'G')
        printf("Good");
    else if (label == 'E')
        printf("Excellent");
}

int main()
{
    float marks[N] = {35, 42, 50, 58, 65, 72, 80, 90};

    char labels[N] = {'F', 'F', 'P', 'P',
                      'G', 'G', 'E', 'E'};

    float numericalLabels[N] = {0, 0, 1, 1, 2, 2, 3, 3};

    float meanMarks, meanLabels;
    float slope, intercept;
    float inputMark, predictedValue;
    int roundedValue;
    char predictedClass;

    meanMarks = calculateMean(marks);
    meanLabels = calculateMean(numericalLabels);

    slope = calculateSlope(marks, numericalLabels,
                           meanMarks, meanLabels);

    intercept = calculateIntercept(meanMarks,
                                   meanLabels,
                                   slope);

    printf("========================================\n");
    printf("   STUDENT PERFORMANCE CLASSIFIER\n");
    printf("        LINEAR MODEL\n");
    printf("========================================\n");

    printf("\nMean of Marks = %.2f\n", meanMarks);
    printf("Mean of Numerical Labels = %.2f\n", meanLabels);
    printf("Slope (m) = %.4f\n", slope);
    printf("Intercept (c) = %.4f\n", intercept);

    printf("\nLinear Model: y = %.4fx + %.4f\n",
           slope, intercept);

    printf("\nEnter student's mark: ");
    scanf("%f", &inputMark);

    predictedValue = predictPerformance(inputMark,
                                        slope,
                                        intercept);

    /* Round prediction to nearest integer */
    roundedValue = (int)round(predictedValue);

    /* Keep prediction between 0 and 3 */
    if (roundedValue < 0)
        roundedValue = 0;

    if (roundedValue > 3)
        roundedValue = 3;

    predictedClass = getPerformanceClass(roundedValue);

    printf("\n----------------------------------------\n");
    printf("Predicted Numerical Value = %.2f\n",
           predictedValue);
    printf("Rounded Class Value = %d\n", roundedValue);
    printf("Predicted Label = %c\n", predictedClass);

    printf("Final Performance Class = ");
    displayPerformance(predictedClass);

    printf("\n----------------------------------------\n");

    return 0;
}
