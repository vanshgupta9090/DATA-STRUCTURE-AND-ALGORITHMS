#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter the no. of students:";
    cin>>n;

    int marks[n];
    cout<<"enter marks:";
    for(int i=0;i<n;i++){
      cin>>marks[i];
    }
      for(int i=0;i<n-1;i++){
      for(int j=i+1;j<n;j++){
      if(marks[i]<marks[j]){
        swap(marks[i],marks[j]);
      }}}
      cout<<"top 3 marks:";
      for(int i=0;i<3;i++){
        cout<<marks[i]<<" ";
      }
  return 0;
}
   