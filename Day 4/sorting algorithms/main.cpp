#include <iostream>
#include <vector>
using namespace std;

void bubblesort(vector<int>& arr, int n) {
      for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void selectionsort(vector<int>& arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        int temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
    }
}

void insertionsort(vector<int>& arr, int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main() {
    vector<int> arr1 = {64, 34, 25, 12, 22, 11, 90};
    int n = arr1.size();
    bubblesort(arr1,n);
    for (int i = 0; i < n; i++)
        cout << arr1[i] << " ";
    cout << endl << "*******************************" << endl;


    vector<int> arr2 = {64, 25, 12, 7, 0 ,  22, 90, 11};
    n = arr2.size();
    selectionsort(arr2,n);
    for (int i = 0; i < n; i++)
        cout << arr2[i] << " ";
    cout << endl << "*******************************" << endl;

    vector<int> arr3 = {12, 11, 13, 5, 6 , 0, 7, 22 , 90};
    n = arr3.size();
    insertionsort(arr3,n);
    for (int i = 0; i < n; i++)
        cout << arr3[i] << " ";
    cout << endl << "*******************************" << endl;

    int s;
    cout << "Enter number of values: ";
    cin >> s;

    vector<int> arr4(s);
    cout << "Enter the values: ";
    for (int i = 0; i < s; i++) {
        cin >> arr4[i];
    }

    cout << "sorting using Selection sort :" << endl;
    selectionsort(arr4,s);
    for (int i = 0; i < s; i++)
        cout << arr4[i] << " ";
    cout << endl << "*******************************" << endl;

    cout << "sorting using Bubble sort :" << endl;
    bubblesort(arr4,s);
    for (int i = 0; i < s; i++)
        cout << arr4[i] << " ";
    cout << endl << "*******************************" << endl;

    cout << "sorting using insertion sort :" << endl;
    insertionsort(arr4,s);
    for (int i = 0; i < s; i++)
        cout << arr4[i] << " ";
    cout << endl << "*******************************" << endl;


    return 0;
}
