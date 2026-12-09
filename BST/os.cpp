#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

struct P {
    int id,at,bt,ct,tat,wt;
    bool done=false;
};

int main() {
    int n; cin>>n;
    vector<P> p(n);

    for(int i=0;i<n;i++) {
        p[i].id=i+1;
        cin>>p[i].at>>p[i].bt;
    }

    int time=0,completed=0;
    double aw=0,atat=0;

    while(completed<n) {
        int k=-1;

        for(int i=0;i<n;i++) {
            if(!p[i].done && p[i].at<=time) {
                if(k==-1 || p[i].bt<p[k].bt ||
                  (p[i].bt==p[k].bt && p[i].at<p[k].at))
                    k=i;
            }
        }

        if(k==-1) { time++; continue; }

        time+=p[k].bt;
        p[k].ct=time;
        p[k].tat=p[k].ct-p[k].at;
        p[k].wt=p[k].tat-p[k].bt;
        p[k].done=true;
        completed++;

        aw+=p[k].wt; atat+=p[k].tat;
    }

    cout<<"PID AT BT CT TAT WT\n";
    for(auto x:p)
        cout<<x.id<<" "<<x.at<<" "<<x.bt<<" "
            <<x.ct<<" "<<x.tat<<" "<<x.wt<<"\n";

    cout<<fixed<<setprecision(2);
    cout<<"Average WT = "<<aw/n<<"\n";
    cout<<"Average TAT = "<<atat/n<<"\n";
}