#include <iostream>
using namespace std;

int main() {

    cout << " Pointer to an Array (int (*p)[5]) -----\n";

    int a[5] = {10, 20, 30, 40, 50};

     
    int (*p)[5] = &a;

    cout << "Accessing elements using pointer to array:\n";
    for (int i = 0; i < 5; i++) {
        cout << (*p)[i] << " ";  
    cout << "\n\n";


    cout << " Array of Pointers (int *arr[5]) -----\n";

    int x = 100, y = 200, z = 300, w = 400, v = 500;

     
    int *arr[5] = { &x, &y, &z, &w, &v };

    cout << "Accessing elements using array of pointers:\n";
    for (int i = 0; i < 5; i++) {
        cout << *arr[i] << " ";  
    }
    cout << "\n";

    return 0;
}
