#include<iostream>
using namespace std;

int main() {
    int n, m;
    cout << "Enter number of rows (n): ";
    cin >> n;
    cout << "Enter number of columns (m): ";
    cin >> m;
    
    // Declare a 2D array with dimensions n x m
    int arry[n][m];

    // Input elements into the array
    cout << "Enter the elements of the array:" << endl;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> arry[i][j];
        }
        
    }

   // Output the array elements
    cout << "The elements of the array are:" << endl;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << arry[i][j] << " ";
        }
        cout << endl; // Move to the next line after each row
    }
    
    return 0;
}
