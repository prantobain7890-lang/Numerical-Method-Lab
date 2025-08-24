
#include<iostream>
using namespace std;
int main()
{
    int i,j,k,n;
    float A[20][20],c,x[10],sum=0.0;
    cout << "Enter the order of matrix: ";
    cin >> n;
    cout << "\nEnter the elements of augmented matrix row-wise:\n\n" << endl;
    for(i=1; i<=n; i++)
    {
        for(j=1; j<=(n+1); j++)
        {
            cout << "A["<< i<<"]"<<"["<<j<<"]:";
            cin >> A[i][j];
        }
    }
    for(j=1; j<=n; j++) /* loop for the generation of upper triangular matrix*/
    {
        for(i=1; i<=n; i++)
        {
            if(i>j)
            {
                c=A[i][j]/A[j][j];
                for(k=1; k<=n+1; k++)
                {
                    A[i][k]=A[i][k]-c*A[j][k];
                }
            }
        }
    }
    x[n]=A[n][n+1]/A[n][n];
    /* this loop is for backward substitution*/
    for(i=n-1; i>=1; i--)
    {
        sum=0;
        for(j=i+1; j<=n; j++)
        {
            sum=sum+A[i][j]*x[j];
        }
        x[i]=(A[i][n+1]-sum)/A[i][i];
    }
    cout << "The solution is: " << endl;
    for(i=1; i<=n; i++)
    {
         /* x1, x2, x3 are the required solutions*/
        cout <<"x[" <<i <<"]=" << x[i] << endl;
    }
    cout<< "Pranto Bain" << endl;
    cout<< "ID: 1250" << endl;
    return(0);
}

