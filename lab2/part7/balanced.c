#include <math.h>
#include <stdio.h>

void balancedRound(const double *inputArray, int *outputArray, int arraySize)
{
    double errorAccum = 0.0;

    for (int i = 0; i < arraySize; ++i)
    {
        double adjustedValue = inputArray[i] + errorAccum;
        int roundedValue = (int)round(adjustedValue);
        errorAccum = adjustedValue - roundedValue;
        outputArray[i] = roundedValue;
    }
}

void normalRound(const double *inputArray, int *outputArray, int arraySize)
{
    for (int i = 0; i < arraySize; ++i)
        outputArray[i] = (int)round(inputArray[i]);
}

double sumDouble(const double *arr, int size)
{
    double total = 0.0;
    for (int i = 0; i < size; ++i)
        total += arr[i];
    return total;
}

int sumInt(const int *arr, int size)
{
    int total = 0;
    for (int i = 0; i < size; ++i)
        total += arr[i];
    return total;
}

int main()
{
    double inputData[] = {0.49, 0.49, 0.49, 0.49, 0.49, 1.49, 1.49, 1.49, 1.49, 1.49};
    int dataSize = sizeof(inputData) / sizeof(inputData[0]);
    int balancedResult[dataSize];
    int normalResult[dataSize];

    balancedRound(inputData, balancedResult, dataSize);
    normalRound(inputData, normalResult, dataSize);

    double originalSum = sumDouble(inputData, dataSize);
    int balancedSum = sumInt(balancedResult, dataSize);
    int normalSum = sumInt(normalResult, dataSize);
    double balancedError = originalSum - balancedSum;
    double normalError = originalSum - normalSum;

    printf("原始值\t普通舍尾\t平衡舍尾\n");
    for (int i = 0; i < dataSize; ++i)
        printf("%.2f\t%d\t\t%d\n", inputData[i], normalResult[i], balancedResult[i]);

    printf("\n原始总和：%.2f\n", originalSum);
    printf("普通舍尾总和：%d\t误差：%.6f\n", normalSum, normalError);
    printf("平衡舍尾总和：%d\t误差：%.6f\n", balancedSum, balancedError);

    return 0;
}
