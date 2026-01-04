#include <iostream>
using namespace std;
//Here we are entering the elements in array
void enterElements(int arr[], int& size) {
    cout << "Enter number of elements: ";
    cin >> size;
    if (size <= 0) {
        cout << "Nothing is stored in array!" << endl;
//Here after displaying above.... we are again resetting our array
        size = 0;
        return; 
    }
// Taking input by user
    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; i++) {
//Storing into array
        cin >> arr[i]; 
    }
}
// here for displaying the array elements which we have stored in it by checking also it is empty or not
void displayArray(int arr[], int size) {
    if (size == 0) { 
        cout << "Array is empty!" << endl;
        return;
    }
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
//Here we are doing bubble sorting in an increasing (ascending) order
void bubbleSort(int arr[], int size) {
    // But firstly checking it`s array size 
    if (size <= 1) { 
        cout << "Array not Sorted!" << endl;
        return;
    }
    cout << "Before Bubble Sort: ";
    displayArray(arr, size);
// i have used the variables named as x, y for understanding the outer and inner loops in easy way 
    for (int y = 0; y < size - 1; y++) {       
// Comparing each pair of adjacent elements in the array
 //this process is done in multiple times in this soring technique to entire array in ascending order
        for (int x = 0; x < size - 1 - y; x++) {
// if the element is greater than next element
            if (arr[x] > arr[x + 1]) {   
// Swapping should be done!
                int swap = arr[x];             
                arr[x] = arr[x + 1];
                arr[x + 1] = swap;
            }
        }
    }
    cout << "After Bubble Sort: ";
    displayArray(arr, size);
}
// Here selection sort is done is increasing order
void selectionSort(int arr[], int size) {
    if (size <= 1) { 
        cout << "Array not sorted!" << endl;
        return;
    }
    cout << "Before Selection Sort: ";
    displayArray(arr, size);
    // So Here we move our counter from i =1 to n-1 upto sec last element because at the last element there is nothing move forward any other!
    for (int i = 0; i < size - 1; i++) {
        // As we know that in Selection sort there is only first start from minimum element so we find that elment and put it = min by 
        //it`s index
        int min = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[min]) {
// Here the j which is after comparison it it  is small size than min then min it holding now that elemnt index and updated 
                min = j;
            }
        }
        // and finally swaping that elements of index of minimum size 
        int swap = arr[i];
        arr[i] = arr[min];
        arr[min] = swap;
    }
    cout << "After Selection Sort: ";
    displayArray(arr, size);
}
// Here is the insertion sort in acsending order
void insertionSort(int arr[], int size) {
    // checking array size before applying sorting
    if (size <= 1) {
        cout << "Array is sorted!" << endl;
        return;
    }
    cout << "Before Insertion sort: ";
    displayArray(arr, size);
    // here we start from second element because first element alone is already sorted
    for (int j = 1; j < size; j++) {
        int current_element = arr[j];    
        // last element at that index
        int i = j - 1;       
 // Here we compare current_element with elements in sorted part
 // here if the element is greater than key move it one position move forward
        while (i >= 0 && arr[i] > current_element) {
            arr[i + 1] = arr[i];
            i = i - 1;
        }
        arr[i + 1] = current_element;
    }
    cout << "After Insertion sort: ";
    displayArray(arr, size);
}

int main() {
    int arr[10],  size= 0, choice; 
do {
        cout << "MENU" << endl;
        cout << "1. Enter elements in array" << endl;
        cout << "2. Bubble Sort" << endl;
        cout << "3. Selection Sort" << endl;
        cout << "4. Insertion Sort" << endl;
        cout << "5. Display array" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1: {
            enterElements(arr, size);
            break;
        }
        case 2: {
            bubbleSort(arr, size); 
            break;
        }
        case 3: {
            selectionSort(arr, size); 
            break;
        }
        case 4: {
            insertionSort(arr, size); 
            break;
        }
        case 5: {
            displayArray(arr, size); 
            break;
        }
        case 6: {
            cout << "Exit" << endl;
            break;
        }
        default:
            cout << "Invalid choice!" << endl;
        }
} while (choice != 6);
    return 0;
}
