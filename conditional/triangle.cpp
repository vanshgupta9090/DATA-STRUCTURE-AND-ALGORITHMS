#include <iostream>
using namespace std;
int main()
{
 int a,b,c;
 cout<<" enter the value of a,b,c:";
 cin>>a>>b>>c;

 if(a+b>c && b+c>a && c+a>b  ){
    cout<<"IT IS A TRIANGLE.."<<endl;
 
 if (a==b && b==c && a==c){
    cout<<"EQUILATERAL TRIANGLE";
}
else if( a==b || b==c|| a==c ){
    cout<<"ISOSCELES TRIANGLE";
}
else {
    cout<<"SCALENE TRIANGLE";
}

}
else {
    cout<<"NOT A TRIANGLE";}
return 0;
}










