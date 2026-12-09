#include <iostream>
using namespace std;
 // TIME COMPLEXITY-->O(D(N+K))
 //SPACE COMPLEXITY--->O(N+K)
void countsort(int arr[],int n,int pos){
    int count[10]={0};
    int b[n];
    
    for(int i=0;i<n;i++){
        ++count[(arr[i]/pos)%10];
    }
    for(int i=1;i<10;i++){
        count[i]=count[i]+count[i-1];
    }
    for(int i=n-1;i>=0;i--){
        b[--count[(arr[i]/pos)%10]]=arr[i];
    }
    for(int i=0;i<n;i++){
        arr[i]=b[i];
    }
}
void radixsort(int n , int arr[]){
    int max=arr[0];
    for(int i=1;i<n;i++){
        if (max<arr[i]){
            max=arr[i];
        }
    }
    for(int pos=1;max/pos>0;pos*=10){
        countsort(arr,n,pos);
    }}
    int main(){
        int n;
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        radixsort(n,arr);
        for(int i=0;i<n;i++){
            cout<<arr[i]<<" ";
        }
        return 0;
    }
