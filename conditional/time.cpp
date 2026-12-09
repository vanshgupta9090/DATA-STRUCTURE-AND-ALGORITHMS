#include<iostream>
using namespace std;
int main(){

int n;
cout<<"enter n";
cin>>n;

if(n>=5 && n<=11){
    cout<<"MORNING.\n";
}else if(n>=12 && n<=16){
    cout<<"AFTERNOON..\n";
}else if(n>=17 && n<=20){
    cout<<"EVENING..\n";
}
else{
    cout<<"NIGHT..\n";
}

return 0;

}



























