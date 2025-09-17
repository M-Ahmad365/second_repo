#include <iostream>
using namespace std;

int main() {
    // Test Case 1: Array with multiple occurrences
    int arr1[] = {1, 3, 5, 3, 7, 3};
    int n1 = 6; // size of the array
    int key1 = 3;

    cout << "Indices of " << key1 << " in arr1: ";
    bool found = false;
    for (int i = 0; i < n1; i++) {
        if (arr1[i] == key1) {
            cout << i << " ";
            found = true;
        }
    }
    if (!found) cout << "Not found!";
    cout << endl;

    // Test Case 2: Key not present
    int arr2[] = {1, 2, 4, 5};
    int n2 = 4;
    int key2 = 3;

    cout << "Indices of " << key2 << " in arr2: ";
    found = false;
    for (int i = 0; i < n2; i++) {
        if (arr2[i] == key2) {
            cout << i << " ";
            found = true;
        }
    }
    if (!found) cout << "Not found!";
    cout << endl;

    // Test Case 3: Empty array
    int arr3[] = {};
    int n3 = 0;
    int key3 = 10;

    cout << "Indices of " << key3 << " in arr3: ";
    found = false;
    for (int i = 0; i < n3; i++) {
        if (arr3[i] == key3) {
            cout << i << " ";
            found = true;
        }
    }
    if (!found) cout << "Not found!";
    cout << endl;

    return 0;
}






}