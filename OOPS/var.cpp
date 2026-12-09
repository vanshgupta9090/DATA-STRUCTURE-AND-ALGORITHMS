#include <iostream>
using namespace std;
// marcos are pre-processor directories that telsl the c++ processor to replace text before the program is executed or compiled.
// marcos are defined usin f #define function.
int sum(int count, ...)
{
  va_list args;
  va_start(args, count);
  int total = 0;
  for (int i = 0; i < count; i++)
  {
    total += va_arg(args, int);
  }
  va_end(args);

  return total;
}
int main()
{
  cout << sum(3, 10, 20, 30) << endl;
  cout << sum(4, 40, 50, 30, 10) << endl;
}
