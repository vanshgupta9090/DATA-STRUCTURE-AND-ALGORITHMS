#include <iostream>
using namespace std;

class ResourseManager
{
private:
    int *dataBuffer;

public:
    ResourseManager(int size)
    {
        dataBuffer = new int[size];
        cout << "Resourse allocated.\n";
    }
    ResourseManager()
    {
        delete[] dataBuffer;
        cout << "Resourse automatically fed by destructor.\n";
    }
};
int main(){
    {
   ResourseManager manager(100);
    }
    cout<<"Exiting main function.\n";
    return 0;
}