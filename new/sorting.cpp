#include <iostream>   // allows input/output
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;   // user enters how many elements in the array

    int arr[n];   // declare an array of size n
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];   // read each element into the array
    }

    // Bubble Sort starts here
    for (int i = 0; i < n - 1; i++) {          
        for (int j = 0; j < n - i - 1; j++) {  
            if (arr[j] > arr[j + 1]) {        
                // swap them
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";   // print sorted array
    }

    return 0;
}
