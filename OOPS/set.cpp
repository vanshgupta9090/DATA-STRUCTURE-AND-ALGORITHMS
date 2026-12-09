#include<iostream>
#include<set>

using namespace std;

int mian(){
    set<int> s = {30, 10, 20, 10};

    for(int x : s)
        cout << x << " ";
}
