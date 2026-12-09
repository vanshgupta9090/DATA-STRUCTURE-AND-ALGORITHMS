#include<iostream>
using namespace std;

class Distance{
   private:
        int feet, inch;
        public:
        
              Distance(int feet = 0, int inch = 0){
                this -> feet = feet;
                this -> inch = inch;

                if( inch >= 12){
                    feet = inch / 12;
                    inch = inch % 12;
                }
              }

              void display(){
                cout << feet << " ," << inch;
              }
           friend   Distance operator +(Distance , Distance);
};

Distance operator +(Distance d1,Distance d2){
                Distance ans;
                  ans.feet = d1.feet + d2.feet;
                  ans.inch = d1.inch + d2.inch;

                  if(ans.inch >= 12 ){
                    ans.feet += ans.inch / 12;
                    ans.inch = ans.inch % 12;
                  }
                  return ans;+
              }
int main(){
    Distance d1(3 ,10);
    Distance d2(7, 8);

    Distance d3 = d1 + d2;
    d3.display();
}