//680615028
#include <iostream>
#include <string>
#include "list.h"
using namespace std;

template <class T>
void swap_values(T& v1, T& v2) {
    T temp = v1;
    v1 = v2;
    v2 = temp;
}

template <class T>
int index_of_smallest(const T a[], int start, int n) {
    T min = a[start];
    int index_of_min = start;
    for (int i = start + 1; i < n; i++) {
        if (a[i] < min) {
            min = a[i];
            index_of_min = i;
        }
    }
    return index_of_min;
}

template <class T>
void sort(T a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int next_smallest = index_of_smallest(a, i, n);
        swap_values(a[i], a[next_smallest]);
    }
}

int main() {
    cout << "Part 1: Array Sorting (Double)" << endl;
    double arr[] = {3.5, 1.2, 5.9, 2.4};
    sort(arr, 4);
    for(int i=0; i<4; i++) cout << arr[i] << " ";
    cout << "\n\n";

    cout << "Part 2: List (String)" << endl;
    List<string> sList;
    sList.tailPush("Banana");
    sList.tailPush("Apple");
    sList.tailPush("Apple");
    sList.tailPush("Cherry");

    cout << "Original: "; sList.display();
    sList.unique();
    cout << "After Unique: "; sList.display();
    sList.sort();
    cout << "After Sort: "; sList.display();

    return 0;
}