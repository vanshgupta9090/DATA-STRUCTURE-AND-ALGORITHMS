#include <iostream>
using namespace std;
void bucketSort(int arr[], int n);
void bubbleSort(int bucket[], int size);
int main()
{
int n;
cout << "Enter the size of the array: ";
cin >> n;
int arr[n];
cout << "Enter the elements of the array: ";
for(int i = 0; i < n; i++)
{
cin >> arr[i];
}
bucketSort(arr, n);
cout << "Sorted array: ";
for (int i = 0; i < n; i++)
cout << arr[i] << " ";
return 0;
}
void bucketSort(int arr[], int n)
{
int max = arr[0];
for (int i = 1; i < n; i++)
{
if (arr[i] > max)
max = arr[i];
}
int bucketCount = (max/10) + 1;
int buckets[bucketCount][n];
int bucketSize[bucketCount] = {0};
for (int i = 0; i < n; i++)
{
int index = arr[i] / 10;
buckets[index][bucketSize[index]] = arr[i];
bucketSize[index]++;
}
for (int i = 0; i < bucketCount; i++)
{
bubbleSort(buckets[i], bucketSize[i]);
}
int k = 0;
for (int i = 0; i < bucketCount; i++) {
for (int j = 0; j < bucketSize[i]; j++) {
arr[k] = buckets[i][j];
k++;
}
}
}
void bubbleSort(int bucket[], int size)
{
for (int i = 0; i < size - 1; i++)
{
for (int j = 0; j < size - i - 1; j++)
{
if (bucket[j] > bucket[j + 1])
{
int temp = bucket[j];
bucket[j] = bucket[j + 1];
bucket[j + 1] = temp;
}
}
}
}