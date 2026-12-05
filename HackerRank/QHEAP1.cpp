#include <bits/stdc++.h>
using namespace std;

#define fli()           freopen("in.txt", "r", stdin)
#define MAXN            100005
#define VAG             1000000000LL
#define SHIFT           1000000000LL
#define ll              long long int

struct NODE{
    int counter;
    int child[10];
};

struct Trie 
{
    NODE trie[MAXN*7];
    int sz;

    void init()
    {
        sz = 0;
        node();
    }

    int node()
    {
        for (int i = 0; i < 10; i++) {
            trie[sz].child[i] = -1;
        }
        trie[sz].counter = 0;
        return ++sz - 1;
    }

    void Insert(int root, int num)
    {
        ll vag = VAG;
        int index = 0;
        int curr = root;
        while(vag) {
            index = (num/vag)%10;
            vag/=10;
            if (trie[curr].child[index] == -1) {
                trie[curr].child[index] = node();
            }
            curr = trie[curr].child[index];
            trie[curr].counter++;
        }
    }
    void Delete(int root, int num, ll vag)
    {
        if(!vag) {
            trie[root].counter--;
            return;
        }
        int index = (num/vag)%10;
        int curr = trie[root].child[index];
        Delete(curr, num, vag/10);
        trie[root].counter--;
    }
    void print()
    {
        ll num = 0;
        int curr = 0;
        ll vag = VAG;
        while(vag) {
            for (int i = 0; i < 10; i++) {
                if (trie[curr].child[i] != -1){
                    int next_curr = trie[curr].child[i];
                    if (trie[next_curr].counter > 0) {
                        num = num*10+i;
                        curr = next_curr;
                        break;
                    }
                }
            }
            vag/=10;
        }
        printf("%lld\n", num-SHIFT);
    }
};

int main()
{
    //fli();
    Trie tree;
    tree.init();
    int q, mode, v;
    cin >> q;
    while(q--) {
        cin >> mode;
        if (mode == 1) {
            cin >> v;
            tree.Insert(0, v+SHIFT);
        } else if(mode == 2) {
            cin >> v;
            tree.Delete(0, v+SHIFT, VAG);
        } else {
            tree.print();
        }
    }

    return 0;
}
