#include<iostream>
using namespace std;

class   Encapsulation{
    private:
            int hiddendata;

    public:
           void setData(int value){
            hiddendata=value;
           }
    int getData() const{
        return hiddendata;
    }             
};
int main(){
    Encapsulation obj;
    obj.setData(92);
    cout<<"Hidden Data:"<<obj.getData()<<endl;
}