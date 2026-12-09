#include <bits/stdc++.h>
using namespace std;

int main()
{
    set<int> s={1,2,3,4,5};
    set<int> s2={4,5};
    int sum = accumulate(s.begin(),s.end(),0);
    int max = *max_element(s.begin(),s.end());
    int min = *min_element(s.begin(),s.end());
    if(include(s.begin(),s.end(),s2.begin(),s2.end()))
    {
        return true;
    }
    
    cout<<sum<<" "<<max<<" "<<min;
    return 0;
}