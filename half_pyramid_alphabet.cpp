// Program to print Half pyramnid of alpabets

#include<iostream>
using namespace std;

int main()
{
    int rows,i,j;
    char ch = 'A';
    cout<<"Enter the number of rows : ";
    cin>>rows;

    for( i = 1; i <= rows ; i++)
    { 
        for(j=1 ; j<=i ; j++)
        {
            cout<<ch;
        }
         ch++;
        cout<<endl;
    }
}