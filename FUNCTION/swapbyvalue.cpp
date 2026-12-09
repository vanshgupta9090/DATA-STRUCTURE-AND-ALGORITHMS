#include<iostream>
using namespace std;

void swap(int a,int b){
    int temp=a;
    a=b;
    b=temp;
    cout<<"inside swapping: a="<<a<<" ,b="<<b<<endl;

}
int main(){
  int x,y;
  cout<<"enter 2 no: ";
  cin>>x>>y;
  cout<<"Before Swapping: x="<<x<<" ,y="<<y<<endl;
  swap(x,y);
  cout<<"After Swapping: x="<<x<<" ,y="<<y<<endl;
 return 0;
}