#include <iostream>
#include <stdio.h>

using namespace std;

#define MAXN        500005
#define DIGIT       10000
#define C           10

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
        //printf("Index: %d trie[%d][%d] = %d\n", index, curr, index, trie[curr][index]);
        if(trie[curr][index] == -1) {
            newNode = node();
            trie[curr][index] = newNode;
            //printf("newNode: %d\n", newNode);
        }
        newNode = trie[curr][index];
        counter[newNode]++;
        curr = trie[curr][index];
        vag /= 10;
    }
}

int search(int kth)
{
    //printf("searching start: %d\n", kth);
    int num = 0;
    int curr = 0;
    int index;
    int vag = DIGIT;
    int cnt = 1;
    while(vag) {
        for(int index = 0; index < C; index++) {
            int edge = trie[curr][index];
            //printf("Edge: %d\n", edge);
            if(edge != -1 && counter[edge] >= kth) {
                curr = trie[curr][index];
                num = (num*10) + index;
                break;
            } else {
                kth -= edge != -1 ? counter[edge] : 0;
            }
        }
        vag /= 10;
        //printf("count: %d num: %d\n", cnt, num);
        cnt++;
    }
    return num;
}

int main()
{
    int n, num;
    double median;
    scanf("%d", &n);
    init();
    for (int i = 1; i <= n; i++) {
        scanf("%d", &num);
        //printf("\nInserting %d\n", num);
        insert(num);
        //printf("\nInsertin End\n");
        if(i%2 == 1) {
            median = search(i/2+1);
        } else {
            median = search(i/2) + search(i/2+1);
            median /= 2.0;
        }
        printf("%.1lf\n", median);
    }



    return 0;
}
