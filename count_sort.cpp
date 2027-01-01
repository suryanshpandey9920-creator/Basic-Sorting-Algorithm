// Count sort
#include <iostream>
#include <climits>
using namespace std;

void print(int *arr, int n) {
    cout << endl;
    for(int i = 0; i < n ; i++) {
        cout << arr[i] << " ";
    }
}
void countS(int *arr, int n) {
    int freq[10000] = {0} ;

    int minval= INT_MAX,  maxval = INT_MIN;

    for (int i = 0; i < n ; i++) {
        minval = min(minval, arr[i]);
        maxval = max(maxval, arr[i]);
    }
    cout << "Maximum is : "<< maxval;
    cout << "\nMinimum is : " <<  minval;
    

    // first step  O(n)
    for (int i = 0; i < n ; i++) {
        freq[arr[i]]++;
    }

    // 2nd step  O(range) = max - min
    for(int i = minval, j= 0; i <=maxval ; i++) {
        while(freq[i] > 0) {
            arr[j++] = i;
            freq[i] --;
        }
    }

    cout << endl;
    print(arr, n);
    
}

int main() {

    int arr[] = {5, 3, 4, 1, 5, 2, 4, 3};
    int n = sizeof(arr)/sizeof(arr[0]);


    countS(arr, n);
    return 0;
}