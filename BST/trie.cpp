
#include <iostream>
#include <string>
using namespace std;

struct node
{
    node* next[26];
    int we;
};

node* Makenode()
{
    node* p = new node;

    for (int i = 0; i < 26; i++)
    {
        p->next[i] = NULL;
    }

    p->we = 0;
    return p;
}

node* TrieInsertion(node* root, string str)
{
    node *p, *T = root;

    for (auto c : str)
    {
        int x = c - 'a';

        if (T->next[x] == NULL)
        {
            p = Makenode();
            T->next[x] = p;
            T = p;
        }
        else
        {
            T = T->next[x];
        }
    }

    T->we = 1;
    return root;
}

bool TrieSearch(node* root, string str)
{
    node* T = root;

    for (auto c : str)
    {
        int x = c - 'a';

        if (T->next[x] != NULL)
            T = T->next[x];
        else
            return false;
    }

    return T->we == 1;
}

int main()
{
    node* root;
    root = Makenode();

    root = TrieInsertion(root, "able");
    root = TrieInsertion(root, "apple");
    root = TrieInsertion(root, "ball");
    root = TrieInsertion(root, "son");
    root = TrieInsertion(root, "sun");
    root = TrieInsertion(root, "sweep");
    root = TrieInsertion(root, "war");

    root = TrieInsertion(root, "baller");

    cout << "Search: " << TrieSearch(root, "sweep") << endl;
    return 0;
}
