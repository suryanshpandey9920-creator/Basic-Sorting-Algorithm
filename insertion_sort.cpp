#include <iostream>
using namespace std;

void Insertion_sort(int *arr, int n) {
    // Outer loop
    for(int i = 1; i < n; i++) {

        // Previous element which have the i - 1th index numer
        int previous = i - 1; 
        // Current element which have the current value of element on (i)th index.
        int current  = arr[i] ;

        // run this while loop, when my previous element reach 0, and  the value of previous is greater than current  like 7, 1
        while(previous >= 0 && arr[previous] > current) {

            // swap the previous element with the current element 
            swap(arr[previous], arr[previous + 1]);
        }
    }

    cout << "\nSorted array is : ";
    for(int i = 0; i < n ; i++) {
        cout << arr[i] << " ";
    }
}
int main() {

    int arr[] ={4, 3,2,1};
    int n =sizeof(arr)/ sizeof(arr[0]);

    Insertion_sort(arr, n);
    return 0;
}