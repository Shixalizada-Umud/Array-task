#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "daxil edilecek element sayi= ";
    cin >> n;

    int x[n], y[n];

    for(int i = 0; i < n; i++) {
        cout << "daxil edilecek x elementi= ";
        cin >> x[i];
    }

    for(int i = 0; i < n; i++) {
        cout << "daxil edilecek y elementi= ";
        cin >> y[i];
    }

    for(int i = 0; i < n; i++)
        if(x[i] == y[i] * y[i])
            cout << "x[" << i << "] =" << "y[" << i << "]^2" << endl;

    return 0;
}
