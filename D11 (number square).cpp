#include <iostream>

using namespace std;

int main()
{
    int n;
    cout << "Enter a number: ";
    cin >>n;
    int m;
    cout << "Enter another number: ";
    cin >>m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++)
        {
            cout<<j<<" ";
        }
        cout << endl;
    }
    return 0;
}
