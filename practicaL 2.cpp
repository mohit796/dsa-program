#include <iostream>
using namespace std;

void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void insertionSort(int arr[], int size) {
    for (int i = 1; i < size; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void selectionSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
}

void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int choice, size;

    do {
        cout << "\nMenu:" << endl;
        cout << "1. Bubble Sort" << endl;
        cout << "2. Insertion Sort" << endl;
        cout << "3. Selection Sort" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1 || choice == 2 || choice == 3) {
            cout << "Enter size of the array: ";
            cin >> size;
            int arr[size];
            cout << "Enter elements of the array: ";
            for (int i = 0; i < size; i++) {
                cin >> arr[i];
            }

            switch (choice) {
                case 1:
                    bubbleSort(arr, size);
                    cout << "Array after Bubble Sort: ";
                    break;
                case 2:
                    insertionSort(arr, size);
                    cout << "Array after Insertion Sort: ";
                    break;
                case 3:
                    selectionSort(arr, size);
                    cout << "Array after Selection Sort: ";
                    break;
            }
            displayArray(arr, size);
        }
        else if (choice != 4) {
            cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 4);

    cout << "Exiting program." << endl;
    return 0;
}
