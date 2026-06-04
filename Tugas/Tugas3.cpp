#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void bubbleSort(int arr[], int n) {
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

bool binarySearch(int arr[], int left, int right, int key) {
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == key) {
            return true;
        } else if (arr[mid] < key) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return false;
}

int main() {
    int N, X;
    if (!(cin >> N >> X)) {
        return 0;
    }
    
    srand(time(0));
    
    int angka[N];
    for (int i = 0; i < N; i++) {
        angka[i] = rand() % 25 + 1;
    }
    
    for (int i = 0; i < N; i++) {
        cout << angka[i] << (i == N - 1 ? "" : " ");
    }
    cout << endl;
    
    bubbleSort(angka, N);
    
    int countPairs = 0;
    for (int i = 0; i < N; i++) {
        if (i > 0 && angka[i] == angka[i - 1]) {
            continue;
        }
        
        int complement = X - angka[i];
        
        if (binarySearch(angka, i + 1, N - 1, complement)) {
            countPairs++;
        }
    }
    
    cout << countPairs << endl;
    
    return 0;
}
