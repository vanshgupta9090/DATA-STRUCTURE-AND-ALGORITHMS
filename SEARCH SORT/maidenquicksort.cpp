#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int Partition(vector<int> &A, int low, int high)
{
    int i = low;
    int j = high + 1;
    int mid = (low + high) / 2;
    swap(A[low], A[mid]);
        int pivot = A[low];
    do
    {
        do
        {
            i++;
        } while (A[i] < pivot);

        do
        {
            j--;
        } while (A[j] > pivot);
        if (i < j)
            swap(A[i], A[j]);
    } while (i < j);
    swap(A[j], A[low]);
    return j;
}

void quicksort(vector<int> &A, int low, int high)
{
    if (low < high)
    {
        int j = Partition(A, low, high);
        quicksort(A, low, j - 1);
        quicksort(A, j + 1, high);
    }
}

int main()
{
    vector<int> Arr;
    Arr.push_back(10);
    Arr.push_back(50);
    Arr.push_back(85);
    Arr.push_back(90);
    Arr.push_back(15);
    Arr.push_back(58);
    Arr.push_back(73);
    Arr.push_back(INT_MAX);
    quicksort(Arr, 0, 7);

    Arr.pop_back();
    for (auto i : Arr)
    {
        cout << i << " ";
    }
}