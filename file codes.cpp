#include <bits/stdc++.h>
using namespace std;


// 1. Merge Sort

void mergeArray(int a[], int low, int mid, int high)
{
    int i = low;
    int j = mid + 1;
    int k = low;

    int c[100];

    while (i <= mid && j <= high)
    {
        if (a[i] < a[j])
        {
            c[k] = a[i];
            i++;
        }
        else
        {
            c[k] = a[j];
            j++;
        }

        k++;
    }

    while (i <= mid)
    {
        c[k] = a[i];
        i++;
        k++;
    }

    while (j <= high)
    {
        c[k] = a[j];
        j++;
        k++;
    }

    for (i = low; i <= high; i++)
        a[i] = c[i];
}

void mergeSort(int a[], int low, int high)
{
    if (low < high)
    {
        int mid = (low + high) / 2;

        mergeSort(a, low, mid);

        mergeSort(a, mid + 1, high);

        mergeArray(a, low, mid, high);
    }
}


// 2. Quick Sort

int partitionArray(int a[], int low, int high)
{
    int pivot = a[high];

    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (a[j] < pivot)
        {
            i++;

            swap(a[i], a[j]);
        }
    }

    swap(a[i + 1], a[high]);

    return i + 1;
}

void quickSort(int a[], int low, int high)
{
    if (low < high)
    {
        int p = partitionArray(a, low, high);

        quickSort(a, low, p - 1);

        quickSort(a, p + 1, high);
    }
}


// 3. Median Quick Sort

int medianOfThree(int a[], int low, int high)
{
    int mid = (low + high) / 2;

    if (a[low] > a[mid])
        swap(a[low], a[mid]);

    if (a[low] > a[high])
        swap(a[low], a[high]);

    if (a[mid] > a[high])
        swap(a[mid], a[high]);

    return mid;
}

int medianPartition(int a[], int low, int high)
{
    int mid = medianOfThree(a, low, high);

    swap(a[mid], a[high]);

    return partitionArray(a, low, high);
}

void medianQuickSort(int a[], int low, int high)
{
    if (low < high)
    {
        int p = medianPartition(a, low, high);

        medianQuickSort(a, low, p - 1);

        medianQuickSort(a, p + 1, high);
    }
}


// 4. Randomized Quick Sort

int randomizedPartition(int a[], int low, int high)
{
    int randomIndex = low + rand() % (high - low + 1);

    swap(a[randomIndex], a[high]);

    return partitionArray(a, low, high);
}

void randomizedQuickSort(int a[], int low, int high)
{
    if (low < high)
    {
        int p = randomizedPartition(a, low, high);

        randomizedQuickSort(a, low, p - 1);

        randomizedQuickSort(a, p + 1, high);
    }
}


int main()
{
    int choice;

    do
    {
        cout << "\n1. Merge Sort" << endl;
        cout << "2. Quick Sort" << endl;
        cout << "3. Median Quick Sort" << endl;
        cout << "4. Randomized Quick Sort" << endl;
        cout << "5. Exit" << endl;

        cin >> choice;

        if (choice >= 1 && choice <= 4)
        {
            int n;
            int a[100];

            cout << "Enter number of elements: ";
            cin >> n;

            cout << "Enter elements: ";

            for (int i = 0; i < n; i++)
                cin >> a[i];


            if (choice == 1)
            {
                mergeSort(a, 0, n - 1);
            }

            else if (choice == 2)
            {
                quickSort(a, 0, n - 1);
            }

            else if (choice == 3)
            {
                medianQuickSort(a, 0, n - 1);
            }

            else if (choice == 4)
            {
                srand(time(0));

                randomizedQuickSort(a, 0, n - 1);
            }


            cout << "Sorted Array: ";

            for (int i = 0; i < n; i++)
                cout << a[i] << " ";

            cout << endl;
        }

    } while (choice != 5);

    return 0;
}