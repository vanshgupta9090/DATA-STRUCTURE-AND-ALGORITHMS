#include <bits/stdc++.h>
using namespace std;

int main()
{
    set<int> s1={1,2,3,4,5};
    set<int> s2={4,5};
    bool flag=false;
    for(int num : s2){
        if(s1.find(num)!=s1.end()){
            flag=true;
            break;
        }
    }
       if(flag){
           cout<<"is subset";
       }
       else{
           cout<<"not a subset";
       }
       return 0;
    }
