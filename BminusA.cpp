//B-A
#include <iostream>
#include <vector>
using namespace std;

void Differencearray(vector<int>& A, vector<int>& B)
{
    int i = 0, j = 0;

    while (i < A.size() && j < B.size())
    {
        if (B[j] < A[i])
        {
            cout << B[j] << " ";
            j++;
        }
        else if (A[i] < B[j])
        {
            i++;
        }
        else
        {
            i++;
            j++;
        }
    }

    while (j < B.size())
    {
        cout << B[j] << " ";
        j++;
    }
}

int main()
{
    vector<int> A;
    A.push_back(1);
    A.push_back(4);
    A.push_back(6);
    A.push_back(8);

    vector<int> B;
    B.push_back(2);
    B.push_back(4);
    B.push_back(6);
    B.push_back(10);

    cout << "B - A: ";
    Differencearray(A, B);

    return 0;
}
