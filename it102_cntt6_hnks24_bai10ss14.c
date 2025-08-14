#include <stdio.h>
int main() {
    int arr[MAX_SIZE];
    int n = 0; // current number of elements
    int choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Enter the number of elements and their values\n");
        printf("2. Print the array\n");
        printf("3. Insert an element at a specific position\n");
        printf("4. Update an element at a specific position\n");
        printf("5. Delete an element at a specific position\n");
        printf("6. Sort the array\n");
        printf("7. Search for an element\n");
        printf("8. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: {
                inputArray(arr, &n);
                break;
            }
            case 2: {
                printArray(arr, n);
                break;
            }
            case 3: {
                int pos, value;
                printf("Enter position (0 to %d): ", n);
                scanf("%d", &pos);
                printf("Enter value: ");
                scanf("%d", &value);
                insertAtPosition(arr, &n, pos, value);
                break;
            }
            case 4: {
                int pos, value;
                printf("Enter position (0 to %d): ", n - 1);
                scanf("%d", &pos);
                printf("Enter new value: ");
                scanf("%d", &value);
                updateAtPosition(arr, n, pos, value);
                break;
            }
            case 5: {
                int pos;
                printf("Enter position (0 to %d): ", n - 1);
                scanf("%d", &pos);
                deleteAtPosition(arr, &n, pos);
                break;
            }
            case 6: {
                int subChoice;
                printf("a. Sort Descending (press 1)\n");
                printf("b. Sort Ascending (press 2)\n");
                printf("Choose: ");
                scanf("%d", &subChoice);
                if (subChoice == 1)
                    sortDescending(arr, n);
                else if (subChoice == 2)
                    sortAscending(arr, n);
                else
                    printf("Invalid choice.\n");
                break;
            }
            case 7: {
                int subChoice, key;
                printf("Enter value to search: ");
                scanf("%d", &key);
                printf("a. Linear Search (press 1)\n");
                printf("b. Binary Search (press 2)\n");
                printf("Choose: ");
                scanf("%d", &subChoice);
                int index = -1;
                if (subChoice == 1)
                    index = linearSearch(arr, n, key);
                else if (subChoice == 2) {
                    sortAscending(arr, n); // must be sorted for binary search
                    index = binarySearch(arr, n, key);
                } else
                    printf("Invalid choice.\n");
                if (index != -1)
                    printf("Value found at position %d.\n", index);
                else
                    printf("Value not found.\n");
                break;
            }
            case 8:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 8);

    return 0;
}

// Function definitions
void inputArray(int arr[], int *n) {
    printf("Enter number of elements: ");
    scanf("%d", n);
    if (*n > MAX_SIZE) {
        printf("Max size is %d. Trimming to max.\n", MAX_SIZE);
        *n = MAX_SIZE;
    }
    for (int i = 0; i < *n; i++) {
        printf("Enter element %d: ", i);
        scanf("%d", &arr[i]);
    }
}

void printArray(int arr[], int n) {
    printf("Array elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void insertAtPosition(int arr[], int *n, int pos, int value) {
    if (*n >= MAX_SIZE || pos < 0 || pos > *n) {
        printf("Invalid position or array is full.\n");
        return;
    }
    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    (*n)++;
}

void updateAtPosition(int arr[], int n, int pos, int value) {
    if (pos < 0 || pos >= n) {
        printf("Invalid position.\n");
        return;
    }
    arr[pos] = value;
}

void deleteAtPosition(int arr[], int *n, int pos) {
    if (pos < 0 || pos >= *n) {
        printf("Invalid position.\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}

void sortAscending(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void sortDescending(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) return i;
    }
    return -1;
}

int binarySearch(int arr[], int n, int key) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == key) return mid;
        if (arr[mid] < key) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}
