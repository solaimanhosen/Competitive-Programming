
//#define debug
#ifdef debug
#define pf              printf
#else
#define pf              //
#endif // debug

#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

#define MAXN            70001

class Node {
public:
    bool endmark;
    int counter;
    int next[26];
};

Node pool[MAXN*60];
int idx;

int node() {
    for (int i = 0; i < 26; i++) {
        pool[idx].next[i] = -1;
    }
    pool[idx].endmark = false;
    pool[idx].counter = 0;
    idx++;
    return idx - 1;
}

void init() {
    idx = 0;
    node();
}

int push(string str) {
    int curr = 0;
    for (int i = 0; i < str.length(); i++) {
        int index = (int)(str[i] - 'a');
        if (pool[curr].next[index] == -1) {
            pool[curr].next[index] = node();
        }
        curr = pool[curr].next[index];
        if (pool[curr].endmark) {
            return i;
        }
        pool[curr].counter++;
    }
    pool[curr].endmark = true;
    if (pool[curr].counter > 1)
        return str.length();
    return -1;
}


int main() {

    //freopen("in.txt", "r", stdin);
    init();
    int n;
    string str;
    cin >> n;
    pf("total num: %d\n", n);
    cin.ignore();
    for (int i = 0; i < n; i++) {
        cin >> str;
        pf("input: %s\n", str.c_str());
        int ret = push(str);
        pf("ret: %d\n", ret);
        if (ret != -1) {
            cout << "BAD SET" << endl;
//            for (int i = 0; i <= ret; i++) {
//                cout << str[i];
//            }
//            cout << endl;
            cout << str << endl;
            return 0;
        }
    }
    cout << "GOOD SET" << endl;

    return 0;
}
