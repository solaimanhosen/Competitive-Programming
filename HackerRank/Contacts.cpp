#include <bits/stdc++.h>
using namespace std;

#define MAXN 100005
#define C 26

int mstrcmp(const char *str1, const char *str2) {
  int i = 0;
  while (str1[i] && str2[i]) {
    if (str1[i] != str2[i])
      return str1[i] - str2[i];
    i++;
  }
  return str1[i] - str2[i];
}

struct Node {
  int counter;
  int next[C];
};

struct Trie {
  Node nodes[MAXN * C];
  int node_idx;

  int node() {
    for (int i = 0; i < C; i++) {
      nodes[node_idx].next[i] = -1;
    }
    nodes[node_idx].counter = 0;
    node_idx++;
    return (node_idx - 1);
  }
  void init() {
    node_idx = 0;
    node();
  }

  void Add(char *name) {
    int curr = 0;
    int index = 0;
    int i = 0;
    while (name[i]) {
      index = (int)(name[i] - 'a');
      if (nodes[curr].next[index] == -1) {
        nodes[curr].next[index] = node();
      }
      curr = nodes[curr].next[index];
      nodes[curr].counter++;
      i++;
    }
  }

  int Search(char *name) {
    int curr = 0;
    int index = 0;
    int i = 0;
    while (name[i]) {
      index = (int)(name[i] - 'a');
      if (nodes[curr].next[index] == -1) {
        return 0;
      }
      curr = nodes[curr].next[index];
      i++;
    }
    return nodes[curr].counter;
  }
};

Trie tree;

int main() {
  //freopen("in.txt", "r", stdin);

  tree.init();
  int n;
  char name[C], comm[C];

  scanf("%d", &n);
  for (int i = 0; i < n; i++) {
    scanf("%s %s", comm, name);
    if (mstrcmp(comm, "add") == 0) {
      tree.Add(name);
    } else if (mstrcmp(comm, "find") == 0) {
      printf("%d\n", tree.Search(name));
    } else {
      cout << "Error!!!" << endl;
    }
  }

  return 0;
}
