
#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int main()
{
    int i,j,k,n;
    float A[20][20],c,x[10];
    cout << "Enter the size of matrix: ";
    cin >> n;
    cout << "Enter the elements of augmented matrix row-wise:" << endl;
    for(i=1; i<=n; i++)
    {
        for(j=1; j<=(n+1); j++)
        {
            cout << "A["<< i<<"]"<<"["<<j<<"]:";

            cin >> A[i][j];
        }
    }
    /* Now finding the elements of diagonal matrix */
    for(j=1; j<=n; j++)
    {
        for(i=1; i<=n; i++)
        {
            if(i!=j)
            {
                c=A[i][j]/A[j][j];
                for(k=1; k<=n+1; k++)
                {
                    A[i][k]=A[i][k]-c*A[j][k];
                }
            }
        }
    }
    cout << "The solution is:" << endl;
    for(i=1; i<=n; i++)
    {
        x[i]=A[i][n+1]/A[i][i];
        cout <<"x[" <<i <<"]=" << x[i] << endl;
    }
     cout<< "Pranto Bain" << endl;
     cout<< "ID: 1250" << endl;
    return(0);
}
