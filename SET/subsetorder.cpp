#include <iostream>
#include<set>
using namespace std;

int main() {
	// your code goes here
set<int> s1={1,2,3,4,5};
set<int> s2={4,5};

if(includes(s1.begin(),s2.end(),s2.begin(),s2.end())){
    cout<<"s2 is the subest of s1"<<endl;
}
else{
    cout<<"s2 is not the subset of s1"<<endl;
}
return 0;
}
