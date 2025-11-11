#include <stdio.h>

// Function prototypes
float findMean(int scores[], int n);
int findHighest(int scores[], int n);
int findLowest(int scores[], int n);

int main() {
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    int scores[n];

    // Input scores
    for(i = 0; i < n; i++) {
        printf("Enter score for student %d: ", i + 1);
        scanf("%d", &scores[i]);
    }

    // Display summary
    printf("\n--- Score Summary ---\n");
    printf("Average score: %.2f\n", findMean(scores, n));
    printf("Highest score: %d\n", findHighest(scores, n));
    printf("Lowest score: %d\n", findLowest(scores, n));

    return 0;
}

// Function to calculate mean
float findMean(int scores[], int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += scores[i];
    }
    return (float)sum / n;
}

// Function to find highest score
int findHighest(int scores[], int n) {
    int max = scores[0];
    for(int i = 1; i < n; i++) {
        if(scores[i] > max)
            max = scores[i];
    }
    return max;
}

// Function to find lowest score
int findLowest(int scores[], int n) {
    int min = scores[0];
    for(int i = 1; i < n; i++) {
        if(scores[i] < min)
            min = scores[i];
    }
    return min;
}