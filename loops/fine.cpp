#include<iostream>
using namespace std;
int main()
{
    int n;
    int fine=0;
    cout<<"VALUE OF N:";
    cin>>n;

    for( int no=1; no<=n; no++ )
    {
          fine+=2;
    } 
    cout<<fine<<" "<<endl;
    return 0;
}