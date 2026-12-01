#include <stdio.h>
#include <math.h>

#define N 8
#define K 3

/* Function to calculate distance */
float calculateDistance(float x, float y)
{
    return sqrt((x - y) * (x - y));
}

/* Function to find the three nearest neighbors */
void findNearestNeighbors(float distances[], int indices[])
{
    int i, j, tempIndex;
    float tempDistance;

    for (i = 0; i < N - 1; i++)
    {
        for (j = 0; j < N - i - 1; j++)
        {
            if (distances[j] > distances[j + 1])
            {
                tempDistance = distances[j];
                distances[j] = distances[j + 1];
                distances[j + 1] = tempDistance;

                tempIndex = indices[j];
                indices[j] = indices[j + 1];
                indices[j + 1] = tempIndex;
            }
        }
    }
}

/* Function to predict performance using majority voting */
char predictPerformance(char labels[], int indices[])
{
    int fail = 0, pass = 0, good = 0, excellent = 0;
    int i;

    for (i = 0; i < K; i++)
    {
        switch (labels[indices[i]])
        {
            case 'F':
                fail++;
                break;

            case 'P':
                pass++;
                break;

            case 'G':
                good++;
                break;

            case 'E':
                excellent++;
                break;
        }
    }

    if (fail >= pass && fail >= good && fail >= excellent)
        return 'F';
    else if (pass >= fail && pass >= good && pass >= excellent)
        return 'P';
    else if (good >= fail && good >= pass && good >= excellent)
        return 'G';
    else
        return 'E';
}

/* Function to display performance class */
void displayPerformance(char result)
{
    if (result == 'F')
        printf("Fail");
    else if (result == 'P')
        printf("Pass");
    else if (result == 'G')
        printf("Good");
    else if (result == 'E')
        printf("Excellent");
}

int main()
{
    float marks[N] = {35, 42, 50, 58, 65, 72, 80, 90};
    char labels[N] = {'F', 'F', 'P', 'P', 'G', 'G', 'E', 'E'};

    float distances[N];
    int indices[N];
    float inputMark;
    char prediction;
    int i;

    printf("========================================\n");
    printf("   STUDENT PERFORMANCE CLASSIFIER\n");
    printf("========================================\n");

    printf("\nEnter student's mark: ");
    scanf("%f", &inputMark);

    /* Calculate distances */
    for (i = 0; i < N; i++)
    {
        distances[i] = calculateDistance(inputMark, marks[i]);
        indices[i] = i;
    }

    printf("\nDistances from training marks:\n");
    printf("----------------------------------------\n");

    for (i = 0; i < N; i++)
    {
        printf("Mark: %.0f\tLabel: %c\tDistance: %.2f\n",
               marks[i], labels[i], distances[i]);
    }

    /* Find nearest neighbors */
    findNearestNeighbors(distances, indices);

    printf("\nThree Nearest Neighbors:\n");
    printf("----------------------------------------\n");

    for (i = 0; i < K; i++)
    {
        printf("Mark: %.0f\tLabel: %c\tDistance: %.2f\n",
               marks[indices[i]],
               labels[indices[i]],
               distances[i]);
    }

    /* Predict performance */
    prediction = predictPerformance(labels, indices);

    printf("\n========================================\n");
    printf("Predicted Performance: ");
    displayPerformance(prediction);
    printf("\n========================================\n");

    return 0;
}
