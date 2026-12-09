#include<iostream>
using namespace std;

int table(int n,int i){
    if(i>10){
        return 0;
    }else{
    cout<<n<<" x "<<i<<" = "<<n*i<<endl;
  return table(n,i+1);
    }
}
int main(){
    int a;
    cout<<"enter a no:";
    cin>>a;

    table(a,1);
    return 0;
}