// A∩B
#include <iostream>
#include <vector>
using namespace std;

void Intersectionarray(vector<int>& A, vector<int>& B)
{
    int i = 0, j = 0;

    while (i < A.size() && j < B.size())
    {
        if (A[i] < B[j])
        {
            i++;
        }
        else if (B[j] < A[i])
        {
            j++;
        }
        else
        {
            cout << A[i] << " ";
            i++;
            j++;
        }
    }
}

int main()
{
    vector<int> A;
    A.push_back(1);
    A.push_back(4);
    A.push_back(6);

    vector<int> B;
    B.push_back(2);
    B.push_back(4);
    B.push_back(5);

    cout << "Intersection Array: ";
    Intersectionarray(A, B);

    return 0;
}