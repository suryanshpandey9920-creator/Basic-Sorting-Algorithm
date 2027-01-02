// this will show the direct implimentation of In-buit sort in cpp
#include <iostream>
#include <algorithm>
using namespace std;

void printArr(int *arr, int n) {
    for (int i = 0; i < n ; i++) {
        cout << arr[i] << " "; 
    }
    cout << endl;
}

int main() {

    int arr[] = {9, 5, 1, 8, 3, 5, 7,2};
    int n = sizeof(arr)/ sizeof(arr[0]);

    cout << "Before sorting array : ";
    printArr(arr, n);
    
    cout << "array sorted from 2nd to 5th index : ";
    sort(arr+2, arr+5);
    printArr(arr, n);

    // Applying the sorting algo
    sort(arr, arr+n);

    // printing the array
    cout << "After sorting array : ";
    printArr(arr, n);


    return 0;
}