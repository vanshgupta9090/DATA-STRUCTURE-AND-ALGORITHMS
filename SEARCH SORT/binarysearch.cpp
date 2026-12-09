#include<iostream>
using namespace std;
// 1 logn logn
int main(){
    int n,key,mid;
    int left=0;
    cin>>n;
    int arr[n];
    int right=n-1;
    for(int i=0;i<n;i++)
        cin>>arr[i];
    cin>>key;
    while(left<=right)
    {
        mid=(left+right)/2;
        if(arr[mid]==key){
        cout<<"Element found at index:"<<mid<<endl;
        break;
        }
        else if(arr[mid]<key){
            left=mid+1;
        }
      else{
        right=mid-1;
      }
    }
    return 0;
  }