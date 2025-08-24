// Program to print Inverted pyramnid

#include<iostream>
using namespace std;

int main()
{
    int rows,i,j,k,m;
    m=1;
    cout<<"Enter the number of rows : ";
    cin>>rows;

    for( i = rows; i >=1 ; i--)
    { 
        for(j=0 ; j<m ; j++)
        {
            cout<<" ";
        }
        for ( k = 0; k < 2*i-1; k++)
        {
            cout<<"*";
        }
        m++;
        cout<<endl;
    }
}