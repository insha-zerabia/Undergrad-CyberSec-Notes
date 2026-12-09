#include <iostream>
using namespace std;

void swapElements(int arr[], int i, int j) {
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}

int getMaxChildIdx(int arr[], int size, int leftIdx, int rightIdx) {
    if (rightIdx >= size)
        return leftIdx;

    if (arr[leftIdx] > arr[rightIdx])
        return leftIdx;
    else
        return rightIdx;
}

void heapifyMax(int arr[], int size, int idx) {
    int leftIdx = 2 * idx + 1;
    int rightIdx = 2 * idx + 2;

    if (leftIdx >= size)
        return;

    int maxIdx = getMaxChildIdx(arr, size, leftIdx, rightIdx);
    if (arr[idx] < arr[maxIdx]) {
        swapElements(arr, idx, maxIdx);
        heapifyMax(arr, size, maxIdx);
    }
}


void buildHeap(int arr[], int size) {
    int lastParent = (size / 2) - 1;
    while (lastParent >= 0) {
        heapifyMax(arr, size, lastParent);
        lastParent--;
    }
}

void mergeHeaps(int arr1[], int n1, int arr2[], int n2, int merged[]) {
    //Copy array 1 (1st heap)
    for (int i = 0; i < n1; i++) {
        merged[i] = arr1[i];
    }

    // Copy array2 (2nd heap)
    int a = 0;
    for (int i = n1; i < n1 + n2; i++) {
        merged[i] = arr2[a++];
    }
    buildHeap(merged, n1 + n2);
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int heap1[] = {10, 5, 6, 2};
    int n1 = 4;

    int heap2[] = {12, 7, 9};
    int n2 = 3;

    int merged[7];

    mergeHeaps(heap1, n1, heap2, n2, merged);

    cout << "Merged Max-Heap: ";
    printArray(merged, n1 + n2);

    return 0;
}
