#include <stdio.h>
#include <stdlib.h>

// Function to calculate the mean
double mean(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (double)sum / size;
}

// Function to compare two integers (used for sorting)
int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

// Function to calculate the median
double median(int arr[], int size) {
    qsort(arr, size, sizeof(int), compare);
    if (size % 2 == 0) {
        return (arr[size / 2 - 1] + arr[size / 2]) / 2.0;
    } else {
        return arr[size / 2];
    }
}

// Function to calculate the mode
void mode(int arr[], int size) {
    int maxCount = 0;
    int mode = arr[0];
    for (int i = 0; i < size; i++) {
        int count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mode = arr[i];
        }
    }
    printf("Mode: %d\n", mode);
}

int main() {
    int arr[] = {1, 2, 2, 3, 4, 4, 4, 5, 5};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Mean: %.2f\n", mean(arr, size));
    printf("Median: %.2f\n", median(arr, size));
    mode(arr, size);

    return 0;
}
