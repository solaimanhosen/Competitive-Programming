#include <iostream>
#include <stdio.h>
#include <string>
#include <sstream>

using namespace std;

#define MAXN            100005
#define C               12
#define DIGIT           10000000000LL
#define SHIFT           2147483648LL
#define ll              long long int

struct Node {
    int counter;
    int next[C];
};

struct Node trie[10*MAXN];
int idx;

int node()
{
    for(int i = 0; i < C; i++) {
        trie[idx].next[i] = -1;
    }
    trie[idx].counter = 0;
    return idx++;
}

void init()
{
    idx = 0;
    node();
}

void insert(ll num)
{
    int curr = 0;
    ll vag = DIGIT;
    int edge;
    while(vag) {
        edge = (num/vag)%10;
        if(trie[curr].next[edge] == -1) {
            trie[curr].next[edge] = node();
        }
        curr = trie[curr].next[edge];
        trie[curr].counter++;
        vag /= 10;
    }
}

int remove(int curr, ll vag, ll num){
    if (vag == 0) {
        return trie[curr].counter != 0;
    }
    int edge = (num/vag)%10;
    if (trie[curr].next[edge] != -1) {
        curr = trie[curr].next[edge];
        int result = remove(curr, vag/10, num);
        if ( result ) {
            trie[curr].counter--;
        }
        return result;
    } else {
        return 0;
    }
}

ll search(int kth)
{
    int curr = 0, edge;
    ll num = 0, vag = DIGIT;
    while(vag) {
        for(int edge = 0; edge < C; edge++) {
            int nextIndex = trie[curr].next[edge];
            if(nextIndex != -1 && trie[nextIndex].counter >= kth) {
                num = (num * 10) + edge;
                curr = nextIndex;
                break;
            } else {
                kth -= nextIndex != -1 ? trie[nextIndex].counter : 0;
            }
        }
        vag /= 10;
    }
    return num;
}

double calMedian(int sz)
{
    ll median = 0;
    if( sz % 2 == 1) {
        median = search(sz/2+1);
        return (median -= SHIFT)/1.0;
    } else {
        median = search(sz/2) + search(sz/2+1);
        median -= (2*SHIFT);
        return (median / 2.0);
    }
}

string toString(double num)
{
    std::string str = std::to_string(num);
    int dotpos = str.find_first_of('.');
    if(dotpos != std::string::npos) {
        int pos = str.size() - 1;
        while(str[pos] == '0' && pos > dotpos) {
            pos--;
        }
        if ( pos == dotpos) {
            str.erase(pos , std::string::npos);
        } else {
            str.erase(pos + 1, std::string::npos);
        }
    }
    return str;
}

int main()
{
    //freopen("in.txt", "r", stdin);

    int n, sz = 0;
    ll num;
    char mode;
    scanf("%d", &n);
    init();
    for(int i = 1; i <= n; i++) {
        scanf(" %c %lld", &mode, &num);
        num += SHIFT;
        if(mode == 'a') {
            insert(num);
            sz++;
            //printf("%lf\n", calMedian(sz));
            cout << toString(calMedian(sz)) << endl;
        }
        if(mode == 'r') {
            int result = remove(0, (ll)DIGIT, num);
            if(result) {
                sz--;
                if(sz){
                    //printf("%lf\n", calMedian(sz));
                    cout << toString(calMedian(sz)) << endl;
                } else {
                    printf("Wrong!\n");
                }
            } else{
                printf("Wrong!\n");
            }
        }
    }

    return 0;
}
