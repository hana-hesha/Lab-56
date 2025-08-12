//File Name:Lab 56
//Author: Eng. Hana Hesham
//Version: 1
//purpose: a program in C++ to find the second largest element in an array
//Date: 8/12


#include <iostream>
using namespace std;

int main() {
    const int n= 5;

    int arr[n];
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int largest, secondLargest;

    if (arr[0] > arr[1]) {
        largest = arr[0];
        secondLargest = arr[1];
    }
    else {
        largest = arr[1];
        secondLargest = arr[0];
    }

    for (int i = 2; i < n; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }

    cout << "Second largest element is: " << secondLargest << endl;

    return 0;
}
