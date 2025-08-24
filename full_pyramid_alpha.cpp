// Program to print full pyramnid of alpabets

#include<iostream>
using namespace std;

int main()
{
    int rows,i,j,k,m;
    char ch = 'A';
    cout<<"Enter the number of rows : ";
    cin>>rows;
    m=rows;
 
    for ( i = 1; i <= rows; i++)
    {
        for ( j = 1; j < m; j++)
        {
           cout<<" ";
        }
        for ( k = 1; k <= 2 * i - 1; k++)
        {
            cout<<ch;
            ch++;
        }
        ch='A';
        m--;
        cout<<endl;        
        
    }

}