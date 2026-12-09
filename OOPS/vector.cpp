#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> v = {10, 20, 30};

    v.push_back(40);

    cout << "Elements:";
    for(int x: v){
        cout << x << " ";
    }
    cout << endl;
    cout << "size = " << v.size() << endl;
}