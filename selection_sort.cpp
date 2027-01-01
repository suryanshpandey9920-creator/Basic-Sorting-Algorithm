#include <iostream>
using namespace std;

void selection_Sort(int *arr, int n) {

    // Outer loop will run from 0th to 2nd last index 
    for(int i = 0; i < n- 1; i++) {

        int min_Index = i ; // the variable that stores the minimum values of array
        // Inner loop will start from (0)th index and run till last ending index;
        for(int j = i; j < n; j++) {

            // comparing the j  with the min_Index variable
            if(arr[j] < arr[min_Index]){
                min_Index = j;
            }
        }
        cout << "min_Index holds : " << arr[min_Index];
        cout << "\n";
        // when the inner loop end then the min_Index variable have the index of smallest element in the array
        swap(arr[i], arr[min_Index]); 
        // Then swap the ith index value with the least value index

    }

    cout << "\n\nSorted array is : " ;
    // Printing the sortwed array 
    for(int i = 0; i< n ; i++) {
        cout << arr[i] << " "; 
    }
}
int main() {

    int arr[] ={4, 10, 1, 5};
    int n = sizeof(arr) /sizeof(arr[0]);

    selection_Sort(arr, n);

    return 0;
}