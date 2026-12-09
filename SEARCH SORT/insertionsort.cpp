#include<iostream>
using namespace std;
// n n2 n2
int main(){
  int n;
  cin>>n;
  int arr[n];
  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  for(int i=1;i<n;i++){
    int temp=arr[i];
    int p=i-1;
    while((temp<arr[p]&&(p>=0))){
        arr[p+1]=arr[p];
        p=p-1;
    }
    arr[p+1]=temp;
  }
  for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
  }
  return 0;
}