#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> m;

    // Insert elements
    m[3] = "C";
    m[1] = "A";
    m[2] = "B";

    // Display sorted map
    cout << "Map elements:\n";
    for (auto x : m)
        cout << x.first << " -> " << x.second << endl;

    // Search key
    if (m.find(2) != m.end())
        cout << "Key 2 found\n";

    // Delete key
    m.erase(1);

    return 0;
}