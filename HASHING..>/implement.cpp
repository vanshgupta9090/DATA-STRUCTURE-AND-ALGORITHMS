#include <iostream>
using namespace std;

int main() {
    int hash[10];

    // Initialize table
    for(int i = 0; i < 10; i++)
        hash[i] = -1;

    int keys[] = {10, 20, 15, 25};

    // Insert using Linear Probing
    for(int k : keys) {
        int index = k % 10;

        while(hash[index] != -1)
            index = (index + 1) % 10;

        hash[index] = k;
    }

    // Display Hash Table
    cout << "Hash Table:\n";
    for(int i = 0; i < 10; i++)
        cout << i << " -> " << hash[i] << endl;

    return 0;
}