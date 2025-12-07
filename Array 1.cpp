#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int n,min;
    cin >> n;
    float a[n];

    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[0]>0)
        {
            min=a[0];
        }
        if (a[i]<min & a[i]>0)
        {
            min=a[i];
        }
        
    }
    cout<<"en kicik musbet element= "<<min;
    return 0;
}
