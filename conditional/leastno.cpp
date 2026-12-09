#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
   cout<<"ENTER VALUE OF A:"<<endl;
   cout<<"ENTER VALUE OF B:"<<endl;
   cout<<"ENTER VALUE OF C:"<<endl;
   cin>>a>>b>>c;
   
   if(a<b && a<c){
    cout<<"A IS SMALLEST.."<<endl;
   }
   else if(b<c && b<a){
    cout<<"B IS SMALLEST.."<<endl;
   } else if(c<a && c<b){
    cout<<"C IS SMALLEST.."<<endl;
   }else{
    cout<<"ALL ARE EQUAL";
   }

   return 0;
}
