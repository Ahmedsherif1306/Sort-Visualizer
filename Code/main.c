#include "sorting.h"

// Single Algorithm Mode
void singleAlgorithmMode(int originalArray[], int n)
{
    int algoChoice;
    int temp[MAX_SIZE];
    struct Metrics metrics;
    double time;

    displayAlgorithms();

    printf("\nEnter algorithm number (0-%d): ", ALGORITHM_COUNT - 1);
    algoChoice = readNumber();

    while (algoChoice < 0 || algoChoice >= ALGORITHM_COUNT)
    {
        printf("Invalid choice! Enter a number between 0 and %d: ", ALGORITHM_COUNT - 1);
        algoChoice = readNumber();
    }

    copyArray(originalArray, temp, n);
    resetMetrics(&metrics);

    runAlgorithm(temp, n, algoChoice, &metrics);
    time = measureTime(originalArray, n, algoChoice);

    printResults(temp, n, algoChoice, metrics, time);
}

// Display main menu
void displayMainMenu(void)
{
    printf("\n========== Sorting Algorithm Explorer ==========\n\n");
    printf("1. Single Algorithm Mode\n");
    printf("2. Comparison Mode\n");
    printf("3. View Current Array\n");
    printf("4. Generate New Array\n");
    printf("5. Exit\n\n");
    printf("Enter your choice: ");
}

// Main Function
int main(void)
{
    int originalArray[MAX_SIZE];
    int n = 0;
    int arrayExists = 0;
    int choice;

    srand((unsigned int)time(NULL));

    do
    {
        displayMainMenu();
        choice = readNumber();

        switch (choice)
        {
        case 1:
            if (arrayExists == 0)
            {
                generateRandomArray(originalArray, &n);
                arrayExists = 1;
            }
            singleAlgorithmMode(originalArray, n);
            break;

        case 2:
            if (arrayExists == 0)
            {
                generateRandomArray(originalArray, &n);
                arrayExists = 1;
            }
            comparisonMode(originalArray, n);
            break;

        case 3:
            viewCurrentArray(originalArray, n, arrayExists);
            break;

        case 4:
            generateRandomArray(originalArray, &n);
            arrayExists = 1;
            break;

        case 5:
            printf("Exiting Sorting Algorithm Explorer. Goodbye!\n");
            break;

        default:
            printf("Invalid choice! Please enter a number between 1 and 5.\n");
            break;
        }
    } while (choice != 5);

    return 0;
}
