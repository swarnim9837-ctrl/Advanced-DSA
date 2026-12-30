//symetric difference (A⊝B)=(A-B)∪(B-A)
#include <iostream>
#include <vector>
using namespace std;

void SymmetricDifference(vector<int>& A, vector<int>& B)
{
    int i = 0, j = 0;

    while (i < A.size() && j < B.size())
    {
        if (A[i] < B[j])
        {
            cout << A[i] << " ";
            i++;
        }
        else if (B[j] < A[i])
        {
            cout << B[j] << " ";
            j++;
        }
        else
        {
            // Same element, so skip it
            i++;
            j++;
        }
    }

    while (i < A.size())
    {
        cout << A[i] << " ";
        i++;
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

    cout << "Symmetric Difference: ";
    SymmetricDifference(A, B);

    return 0;
}