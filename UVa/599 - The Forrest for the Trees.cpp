#include <bits/stdc++.h>
using namespace std;

//#define debug
#ifdef debug
#define pf          printf
#else 
#define pf          //
#endif

struct graph {
    bool exist;
    vector<int>list;
};

graph nodes[30];
bool visit[30];
bool parent[30];
int tree, acorn;
bool cycle;

bool allstar(string line)
{
    for (int i = 0; i < line.size(); i++) {
        if (line[i] != '*') return false;
    }
    return true;
}

void init()
{
    tree = acorn = 0;
    memset(visit, false, sizeof(visit));
    memset(parent, false, sizeof(parent));
    for (int i = 0; i < 30; i++) {
        nodes[i].exist = false;
        nodes[i].list.clear();
    }
}

int DFS(int u, int par) 
{
    visit[u] = true;
    int counter = 1;
    parent[u] = true;
    for (int i = 0; i < nodes[u].list.size(); i++) {
        int v = nodes[u].list[i];
        if (!visit[v]) {
            counter += DFS(v, u);
        } else if(par != v && parent[v] == true) {
            cycle = true;
        }
    }
    parent[u] = false;
    return counter;
}

void printGraph()
{
    pf("Printing Graph: \n");
    for (int i = 0; i < 26; i++) {
        pf("%d %c: ", nodes[i].exist, 'A' + i);
        for (int j = 0; j < nodes[i].list.size(); j++) {
            pf("%c ", nodes[i].list[j] + 'A');
        }
        pf("\n");
    }
}

int main()
{
   // freopen("in.txt", "r", stdin);

    int testCase, counter = 0;
    string line;
    cin >> testCase;
    cin.ignore();
    pf("%d\n", testCase);
    while(counter < testCase && getline(cin, line)) {
        pf("%s\n", line.c_str());
        if (allstar(line)) {
            counter++;
            getline(cin, line);
            pf("%s\n", line.c_str());
            for (int i = 0; i < line.size(); i++) {
                if (line[i] >= 'A' && line[i] <= 'Z') {
                    nodes[line[i]-'A'].exist = true;
                }
            }
            //printGraph();
            for (int i = 0; i < 26; i++) {
                if (!visit[i] && nodes[i].exist){
                    cycle = false;
                    int ret = DFS(i, -1);
                    pf("src: %c ret: %d cycle: %d\n", 'A' + i, ret, cycle);
                    if (!cycle) {
                        if (ret == 1) {
                            acorn++;
                        } else {
                            tree++;
                        }
                    }
                } 
            }

            printf("There are %d tree(s) and %d acorn(s).\n", tree, acorn);

            init();

        } else {
            char u, v;
            sscanf(line.c_str(), "(%c,%c)", &u, &v);

            nodes[u-'A'].exist = true;
            nodes[u-'A'].list.push_back(v-'A');

            nodes[v-'A'].exist = true;
            nodes[v-'A'].list.push_back(u-'A');
        }
    }

    return 0;
}
