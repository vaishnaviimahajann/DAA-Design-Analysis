
#include <iostream>
using namespace std;

int main() {
    int arr[10];

    cout << "Enter 10 elements: ";

    for(int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    for(int i = 0; i < 9; i++) {
        for(int j = 0; j < 9-i; j++) {
            if(arr[j] > arr[j+1]) {
                swap(arr[j], arr[j+1]);
            }
        }
    }

    cout << "Sorted array: ";

    for(int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
//Case	Time Complexity
//Best Case	\(O(n^2)\)
//Average Case	\(O(n^2)\)
//Worst Case	\(O(n^2)\)
