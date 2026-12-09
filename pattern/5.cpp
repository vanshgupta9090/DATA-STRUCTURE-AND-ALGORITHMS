#include<iostream>
using namespace std;
int main(){

for(int i=0;i<4;i++){
    int k=1;
    for(int j=0;j<4-i;j++){
        cout<<k;
        k++;
    }
    cout<<endl;
}


return 0;


}