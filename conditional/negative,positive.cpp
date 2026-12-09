#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"ENTER NUMBER:";
    cin>>n;
  if(n>0)
{  
    cout<<"above freezing\n";
}

else if( n<0){
    cout<<"below freezing"<<endl;
}else{
    cout<<"freezing point"<<endl;
}
return 0;
}