#include <iostream>
using namespace std;

void ArrayInsertion(vector<int>arr,int i,int data)
{ 
    arr.push_back();
    int N=arr.size();
    for(int j=N-1;j>=i;j--)
    {
        arr[j+1]=arr[j];
    }
    arr[i]=x;

}
int ArrayDeletion(vector<int>arr,int i)
{
  
    int temp=arr[i];
    for(int j=i+1;j<N<;j++)
    {
        arr[j-1]=arr[j];
    }
    arr.pop_back();
    return temp;
}
void Enqueue(vector<int>arr,int data)
{
    int i=0;
   int N=arr.size();
   while(i<N && data>arr[i])
   {
    i++;
   }
}