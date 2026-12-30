//median partition  using quick sort 
#include <bits/stdc++.h>

using namespace std;

int Partition(vector<int>& A, int low, int high)
{
    int mid = (low + high) / 2;

    // Find median of A[low], A[mid], A[high]
    if ((A[low] <= A[mid] && A[mid] <= A[high]) ||
        (A[high] <= A[mid] && A[mid] <= A[low]))
    {
        swap(A[low], A[mid]);
    }
    else if ((A[low] <= A[high] && A[high] <= A[mid]) ||
             (A[mid] <= A[high] && A[high] <= A[low]))
    {
        swap(A[low], A[high]);
    }

    int i = low;
    int j = high + 1;
    int pivot = A[low];

    do
    {
        do
        {
            i++;
        }
        while (i <= high && A[i] < pivot);

        do
        {
            j--;
        }
        while (j >= low && A[j] > pivot);

        if (i < j)
        {
            swap(A[i], A[j]);
        }

    } while (i < j);

    swap(A[low], A[j]);

    return j;
}

void QuickSort(vector<int>& A, int low, int high)
{
    if (low < high)
    {
        int j = Partition(A, low, high);

        QuickSort(A, low, j - 1);
        QuickSort(A, j + 1, high);
    }
}

int main()
{
    vector<int> arr;

    arr.push_back(10);
    arr.push_back(50);
    arr.push_back(5);
    arr.push_back(-5);
    arr.push_back(52);
    arr.push_back(84);
    arr.push_back(INT_MAX);

    QuickSort(arr, 0, arr.size() - 1);

    for (auto i : arr)
    {
        cout << i << " ";
    }

    return 0;
}



//randomized partition using quick sort 
#include <bits/stdc++.h>

using namespace std;

int Partition(vector<int>& A, int low, int high)
{
    int i = low;
    int j = high + 1;
    int pivot = A[low];

    do
    {
        do
        {
            i++;
        }
        while (i <= high && A[i] < pivot);

        do
        {
            j--;
        }
        while (j >= low && A[j] > pivot);

        if (i < j)
        {
            swap(A[i], A[j]);
        }

    } while (i < j);

    swap(A[low], A[j]);

    return j;
}

int RandomizedPartition(vector<int>& A, int low, int high)
{
    int R = low + rand() % (high - low + 1);

    swap(A[low], A[R]);

    return Partition(A, low, high);
}

void QuickSort(vector<int>& A, int low, int high)
{
    if (low < high)
    {
        int j = RandomizedPartition(A, low, high);

        QuickSort(A, low, j - 1);
        QuickSort(A, j + 1, high);
    }
}

int main()
{
    vector<int> arr;

    arr.push_back(10);
    arr.push_back(50);
    arr.push_back(5);
    arr.push_back(-5);
    arr.push_back(52);
    arr.push_back(84);
    arr.push_back(INT_MAX);

    QuickSort(arr, 0, arr.size() - 1);

    for (auto i : arr)
    {
        cout << i << " ";
    }

    return 0;
}