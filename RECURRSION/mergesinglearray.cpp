#include <iostream>
using namespace std;

void Merge(vector<int> &arr, int low, int mid, int high)
{
    vector<int> result;
    int i = low, j = mid + 1;

    while (i <= mid && j <= high)
    {
        if (arr[i] < arr[j])
        {
            result.push_back(arr[i]);
            i++;
        }
        else
        {
            result.push_back(arr[j]);
            j++;
        }
    }
    while (i <= mid)
    {
        result.push_back(arr[i]);
        i++;
    }
    while (j <= high)
    {
        result.push_back(arr[j]);
        j++;
    }

    for (int i = 0; i < result.size(); i++)
    {
        arr[low + i] = result[i];
    }
}

void mergeSort(vector<int> &A, int low, int high)
{
    if (low < high)
    {
        int mid = (low + high) / 2;
        mergeSort(A, low, mid);
        mergeSort(A, mid + 1, high);
        Merge(A, low, mid, high);
    }
}

int main()
{
    int n;
    cout << "Size of Array: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter elements of Array1: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    mergeSort(arr, 0, n - 1);

    for (auto a : arr)
    {
        cout << a << " ";
    }
}