#include <iostream>

using namespace std;

int main()
{
    int n;
    cout << "Enter the number of rows: ";
    cin >>n;
    int m;
    cout << "Enter the number of colums: ";
    cin >>m;
    for(int i=1; i<=n; i++){
            for(int j=1; j<=n+1-i; j++){   //for reverse triangle
            cout<<"  "; }
        for(int j=1; j<=i; j++){   //loop of stars
            cout<<"* ";
        }
        cout << endl;
    }

    return 0;
}
