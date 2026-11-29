
#include <iostream>
using namespace std;

int main() {
    int arr[10];

    cout << "Enter 10 elements: ";

    for(int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    for(int i = 0; i < 9; i++) {
        int min = i;

        for(int j = i + 1; j < 10; j++) {
            if(arr[j] < arr[min]) {
                min = j;
            }
        }

        swap(arr[i], arr[min]);
    }

    cout << "Sorted elements: ";

    for(int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}

//Case	Example	Comparisons	Time Complexity
//Best Case	Already sorted	45	\(O(n^2)\)
//Average Case	Random order	45	\(O(n^2)\)
//Worst Case	Reverse sorted	45	\(O(n^2)\)
