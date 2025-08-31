#include <iostream>

using namespace std;

int main()
{
    int n;
    cout << "Enter number of rows: ";     //output must be 1111
    cin >>n;                                //             2222
    int m;                                 //              3333
    cout << "Enter number of column: ";
    cin >>m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++)
        {
            cout<<(char)(i+64)<<" ";           //1+j =65 that is the ASCII value of 'A'
        }

        cout << endl;
    }
    return 0;
}
