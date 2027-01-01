#include <iostream>
#include <utility>   // this utility library will provide the swap function

using namespace std;

void bubble_Sort(int *arr, int n) {
    // Bubble sort will take the largest element from the array and swap it with the smaller one's.
    bool isSwap = false;
    // Outer loop will run from 0th to 2nd last index
    for(int i = 0; i < n  ; i++) {
        
        for(int j = i + 1; j < n; j++) {
            if( arr[i] > arr[j]) {
                swap(arr[i], arr[j ]);
             cout << arr[j] << " is swapped with " << arr[ i ] << "\n";
            }

            
            if(!isSwap) {
                cout << "Array is already sorted ";
                return ;
            }
        }
        for(int i = 0; i < n; i++) {
            cout << arr[i] << " " ;
        }
        cout <<"\n"<< endl;
        }
    cout << "After all swapping's the final array : " ;
    for(int i = 0; i < n; i++) {
            cout << arr[i] << " " ;
        }
   
}
int main() {

    // Creating an array.
    int arr[] ={ 1, 2, 3};
    // Variable n is having the size of array
    int n = sizeof(arr)/ sizeof(arr[0]);

    cout << endl;
    bubble_Sort(arr, n) ;


    return 0;
}