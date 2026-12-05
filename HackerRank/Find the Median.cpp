#include <iostream>
#include <stdio.h>

using namespace std;

#define MAXN        5000005
#define DIGIT       10000
#define C           10
#define SHIFT       10000

int trie[MAXN][C];
int counter[MAXN];
int idx;

int node()
{
    counter[idx] = 0;
    for(int i = 0; i < C; i++) {
        trie[idx][i] = -1;
    }
    idx++;
    return idx - 1;
}

void init()
{
    idx = 0;
    node();
}

void insert(int num)
{
    int curr = 0;
    int index;
    int vag = DIGIT;
    int newNode;
    while(vag) {
        index = (num/vag)%10;
        if(trie[curr][index] == -1) {
            newNode = node();
            trie[curr][index] = newNode;
        }
        newNode = trie[curr][index];
        counter[newNode]++;
        curr = trie[curr][index];
        vag /= 10;
    }
}

int search(int kth)
{
    int num = 0;
    int curr = 0;
    int index;
    int vag = DIGIT;
    int cnt = 1;
    while(vag) {
        for(int index = 0; index < C; index++) {
            int edge = trie[curr][index];
            if(edge != -1 && counter[edge] >= kth) {
                curr = trie[curr][index];
                num = (num*10) + index;
                break;
            } else {
                kth -= edge != -1 ? counter[edge] : 0;
            }
        }
        vag /= 10;
        cnt++;
    }
    return num;
}

int main()
{
    //freopen("in.txt", "r", stdin);

    int n, num;
    int median;
    scanf("%d", &n);
    init();
    for (int i = 1; i <= n; i++) {
        scanf("%d", &num);
        num += SHIFT;
        insert(num);
    }
    median = search(n/2+1);
    median -= SHIFT;
    printf("%d\n", median);

    return 0;
}
