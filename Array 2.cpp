#include <iostream>
using namespace std;

int main()
{
    int n, m;
    cin >> n;
    int A[n];
    for(int i = 0; i < n; i++)
        cin >> A[i];

    cin >> m;
    int B[m];
    for(int i = 0; i < m; i++)
        cin >> B[i];

    int maxA = A[0], yerA = 0;
    for(int i = 1; i < n; i++)
        if(A[i] > maxA)
        {
            maxA = A[i];
            yerA = i;
        }

    int maxB = B[0], yerB = 0;
    for(int i = 1; i < m; i++)
        if(B[i] > maxB)
        {
            maxB = B[i];
            yerB = i;
        }

    cout << "A maksimum = " << maxA << ", yeri = " << yerA << endl;
    cout << "B maksimum = " << maxB << ", yeri = " << yerB;

    return 0;
}
