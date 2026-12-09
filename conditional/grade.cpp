#include<iostream>
using namespace std;
int main()
{
  int marks;
  cout<<"ENTER YOUR MARKS:";
  cin>>marks;

  if(marks<=100 && marks>=90){
    cout<<"A GRADE..";
  }
  else if(marks >=75 && marks <90){
    cout<<"B GRADE..";
  }
    else if(marks>=60 && marks <75){
        cout<<"C GRADE..";
    }
    else if( marks>=45 && marks<60){
      cout<<"D GRADE..";
    }
    
    else if(marks>=0 && marks<=45){
        cout<<"FAIL..";
  } else{
    cout<<"invalid marks";
  }
    return 0;
}