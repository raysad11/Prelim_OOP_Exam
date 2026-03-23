#include <iostream>

using namespace std;

int* randArray(int n) {
    int* arr = new int[n]; 
    for (int i = 0; i < n; i++) {
        arr[i] = rand();   
    }
    return arr;            
}

int main() {
    double *d_var, *d_array;

    d_var = new double;
    d_array = new double[10];

    cout << "Enter a value: ";
    cin >> *d_var;
    cout << "d_var points to: " << *d_var << endl;

    for (int i = 0; i < 10; i++) {
        d_array[i] = 1.0;
    }

    delete d_var;
    delete[] d_array;

    int size = 100;
    int* myData = randArray(size);


    cout << "\nOdd index elements:" << endl;
    for (int i = 1; i < size; i += 2) {
        cout << myData[i] << " ";
    }

    cout << "\n\nIndexes multiple of 3 and 5:" << endl;
    for (int i = 0; i < size; i++) {
        if (i > 0 && i % 3 == 0 && i % 5 == 0) {
            cout << "Index " << i << ": " << myData[i] << endl;
        }
    }

    cout << "\nAll values:" << endl;
    for (int i = 0; i < size; i++) {
        cout << myData[i] << endl;
    }
    delete[] myData; 

    return 0;
}