#include <iostream>
using namespace std;
    // TIME COMPLEXITY-->O(N+K)<for best snd average>
     // O(N^2)<for worst case>
    //SPACE COMPLEXITY-->O(N+K)
void bucketSort(int arr[], int n) {
    // 10 buckets for numbers 0-99
    int buckets[10][100] = {0};  // Each bucket holds up to 100 elements
    int bucketCount[10] = {0};   // Number of elements in each bucket
    
    for(int i = 0; i < n; i++) {
        int bucketIndex = arr[i] / 10;  // 0-9 buckets (0-9, 10-19, ...)
        buckets[bucketIndex][bucketCount[bucketIndex]++] = arr[i];
    }
    
    for(int i = 0; i < 10; i++) {
        for(int j = 0; j < bucketCount[i] - 1; j++) {
            for(int k = 0; k < bucketCount[i] - j - 1; k++) {
                if(buckets[i][k] > buckets[i][k + 1]) {
                    int temp = buckets[i][k];
                    buckets[i][k] = buckets[i][k + 1];
                    buckets[i][k + 1] = temp;
                }
            }
        }
    }
    
    // Step 3: Collect sorted elements back to arr
    int index = 0;
    for(int i = 0; i < 10; i++) {
        for(int j = 0; j < bucketCount[i]; j++) {
            arr[index++] = buckets[i][j];
        }
    }
}

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;
    
    int arr[100];  // Fixed size (no VLA errors)
    cout << "Enter the elements of array (0-99 range): " << endl;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    bucketSort(arr, n);
    cout << "Sorted array" << endl;
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}