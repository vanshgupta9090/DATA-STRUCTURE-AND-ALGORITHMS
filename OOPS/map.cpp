#include<iostream>
#include<map>

using namespace std;

int main(){
    map<int, string> students;

    students[101] = "Aman";
     students[102] = "Riya";

     cout << students[101] << endl;
      cout << students[102] << endl;
}
