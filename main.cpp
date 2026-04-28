/*
Name: Benjamin Bernal
Course: MCSCI-272-0959
Assignment: Quick Sort Lab
Date: 4/28/26

Description:
This program implements the Quick Sort algorithm using recursion.
It sorts through a list of integers entered by the user. The algorithm
uses a partition function to divide the array around a pivot, and
then recursively sorts the left and right partitions.

Input:
A list of integers ending with -1.

Output:
The sorted list of integers in ascending order.
*/
#include <iostream>
#include <vector>
using namespace std;

// Function prototypes
int Partition(vector<int>& numbers, int i, int k);
void QuickSort(vector<int>& numbers, int i, int k);

int Partition(vector<int>& numbers, int i, int k) {
    // Set up pointers for left and right side
    int low = i;
    int high = k;

    // Choose pivot as middle element
    int pivot = numbers.at(i + (k - i) / 2);

    // Loop until pointers cross
    while (low <= high) {

        // Move low pointer until an element >= pivot is found
        while (low <= k && numbers.at(low) < pivot) {
            low++;
        }

        // Move high pointer until an element <= pivot is found
        while (high >= i && numbers.at(high) > pivot) {
            high--;
        }

        // Swap elements if pointers have not crossed
        if (low <= high) {
            int temp = numbers.at(low);
            numbers.at(low) = numbers.at(high);
            numbers.at(high) = temp;

            low++;
            high--;
        }
    }

    // Return the split point for recursive calls
    return low - 1;
}

void QuickSort(vector<int>& numbers, int i, int k) {

    // Base case: if the partition has 0 or 1 element, it is already sorted
    if (i >= k) {
        return;
    }

    // Partition the array and get split index
    int j = Partition(numbers, i, k);

    // Recursively sort left side
    QuickSort(numbers, i, j);

    // Recursively sort right side
    QuickSort(numbers, j + 1, k);
}

int main() {
    vector<int> numbers;
    int input;

    // Read numbers until -1 is entered
    cin >> input;
    while (input != -1) {
        numbers.push_back(input);
        cin >> input;
    }

    // Only sort if vector is not empty
    if (numbers.size() > 0) {
        QuickSort(numbers, 0, numbers.size() - 1);
    }

    // Output sorted numbers
    for (int i = 0; i < numbers.size(); i++) {
        cout << numbers.at(i) << " ";
    }

    cout << endl;

    return 0;
}