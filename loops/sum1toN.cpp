#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int sum=0;
    
    for( int no=1; no<=n; no++ )
    {
          sum+= no;
    } 
    cout<<sum<<" "<<endl;
    return 0;
}