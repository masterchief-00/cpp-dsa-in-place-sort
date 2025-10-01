#include <iostream>

void insertionSort(int arr[], int size) {
    for (int i = 1; i < size; i++) {
        int j = i;
        while ((j > 0) && (arr[j] < arr[j - 1])) {
            int temp = arr[j];
            arr[j] = arr[j - 1];
            arr[j - 1] = temp;
            j = j - 1;
        }
    }
}

void selectionSort(int arr[], int size) {
    int last, index, index_of_largest;
    int temp;

    for (last = size - 1; last > 0; last--) {
        index_of_largest = 0;
        for (index = 1; index <= last; index++) {
            if (arr[index] > arr[index_of_largest]) {
                index_of_largest = index;
            }
        }

        temp = arr[last];
        arr[last] = arr[index_of_largest];
        arr[index_of_largest] = temp;
    }
}

void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i; j >= 0; j--) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int arr[] = {50, 31, 47, 12, 34, 44, 21, 46, 33, 16};
    selectionSort(arr, 10);

    for (int i = 0; i < 10; i++) {
        std::cout << arr[i] << " ";
    }

    return 0;
}
