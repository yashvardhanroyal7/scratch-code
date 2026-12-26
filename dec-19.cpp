#include <iostream>
#include <vector>
#include <utility>

using namespace std;

// Bubble sort me
void bubbleSort(vector<int>& numbers) {
    for (int i = 0; i < static_cast<int>(numbers.size()); ++i) {
        for (int j = 0; j + 1 < static_cast<int>(numbers.size()) - i; ++j) {
            if (numbers[j] > numbers[j + 1]) {
                swap(numbers[j], numbers[j + 1]);
            }
        }
    }
}

// Selection sort me
void selectionSort(vector<int>& numbers) {
    for (int i = 0; i < static_cast<int>(numbers.size()); ++i) {
        int smallest = i;
        for (int j = i + 1; j < static_cast<int>(numbers.size()); ++j) {
            if (numbers[j] < numbers[smallest]) smallest = j;
        }
        swap(numbers[i], numbers[smallest]);
    }
}

// Insertion sort: me
void insertionSort(vector<int>& numbers) {
    for (int i = 1; i < static_cast<int>(numbers.size()); ++i) {
        int current = numbers[i];
        int j = i - 1;
        while (j >= 0 && numbers[j] > current) {
            numbers[j + 1] = numbers[j];
            --j;
        }
        numbers[j + 1] = current;
    }
}


// lin search me
int linearSearch(const vector<int>& numbers, int target) {
    for (int i = 0; i < static_cast<int>(numbers.size()); ++i) {
        if (numbers[i] == target) return i;
    }
    return -1;
}

// binary search me
int binarySearch(const vector<int>& numbers, int target) {
    int left = 0, right = static_cast<int>(numbers.size()) - 1;
    while (left <= right) {
        int middle = left + (right - left) / 2;
        if (numbers[middle] == target) return middle;
        if (numbers[middle] < target) left = middle + 1;
        else right = middle - 1;
    }
    return -1;
}

void printList(const vector<int>& numbers) {
    for (int number : numbers) cout << number << " ";
    cout << endl;
}

int main() {
    vector<int> original = {64, 25, 12, 22, 11, 90, 34};
    vector<int> bubble = original, selection = original;
    vector<int> insertion = original, merge = original;

    cout << "Original list: ";
    printList(original);
    bubbleSort(bubble);
    cout << "Bubble sort: ";
    printList(bubble);
    selectionSort(selection);
    cout << "Selection sort: ";
    printList(selection);
    insertionSort(insertion);
    cout << "Insertion sort: ";
    printList(insertion);
    mergeSort(merge, 0, static_cast<int>(merge.size()) - 1);
    cout << "Merge sort: ";
    printList(merge);

    int target = 22;
    cout << "Searching for " << target << endl;
    cout << "Linear search index (original list): " << linearSearch(original, target) << endl;
    cout << "Binary search index (sorted list): " << binarySearch(merge, target) << endl;
    cout << "Missing value example: " << binarySearch(merge, 100) << endl;
    return 0;
}
