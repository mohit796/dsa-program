#include <iostream>
#include <algorithm>
using namespace std;

void linearSearch(int arr[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            cout << "Element found at index " << i << endl;
            return;
        }
    }
    cout << "Element not found!" << endl;
}

void binarySearch(int arr[], int size, int key) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == key) {
            cout << "Element found at index " << mid << endl;
            return;
        }
        else if (arr[mid] < key) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    cout << "Element not found!" << endl;
}

int main() {
    int choice, size, key;

    do {
        cout << "\n1. Linear Search\n2. Binary Search\n3. Exit\nEnter your choice: ";
        cin >> choice;

        if (choice == 1 || choice == 2) {
            cout << "Enter size of the array: ";
            cin >> size;
            int arr[size];
            cout << "Enter elements: ";
            for (int i = 0; i < size; i++) {
                cin >> arr[i];
            }
            cout << "Enter element to search: ";
            cin >> key;

            if (choice == 1) linearSearch(arr, size, key);
            if (choice == 2) {
                sort(arr, arr + size);  // Ensure sorted array for binary search
                binarySearch(arr, size, key);
            }
        }
        else if (choice != 3) {
            cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 3);

    return 0;
}
