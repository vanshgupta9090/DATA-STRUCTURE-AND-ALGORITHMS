#include <iostream>
using namespace std;

int main() {
    int hashTable[10];
    for (int i = 0; i < 10; i++){
        
     hashTable[i] = -1;
    }

    int keys[] = {23, 43, 13, 27};
    int n = 4;

    for (int i = 0; i < n; i++) {
        int index = keys[i] % 10;
        while (hashTable[index] != -1)
            index = (index + 1) % 10;   // Linear Probing
        hashTable[index] = keys[i];
    }

    cout << "Hash Table:\n";
    for (int i = 0; i < 10; i++)
        cout << i << " -> " << hashTable[i] << endl;

    return 0;
}