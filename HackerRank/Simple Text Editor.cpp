#include <bits/stdc++.h>
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <stack>

using namespace std;

#define MAXN        1000009

struct Operation
{
    int type;
    int len;
    string str;
    Operation(int _type, int _len, char* _str) {
        type = _type;
        len = _len;
        str = (string)_str;
    }
};

stack<Operation>st;
char canvas[MAXN];
char str[MAXN];
int length;

void Append(char* str, bool flag)
{
    int i = 0;
    while(str[i]) {
        canvas[length++] = str[i++];
    }
    canvas[length] = 0;
    if (flag) st.push(Operation(2, i, str));
}

void Delete(int len, bool flag) 
{
    int _len = len;
    str[_len] = 0;
    while(_len >= 0) {
        _len--;
        length--;
        str[_len] = canvas[length];
    }
    canvas[++length] = 0;
    //printf("Length: %d\n", length);
    if (flag) st.push(Operation(1, len, str));
}

void Print(int kth) 
{
    printf("%c\n", canvas[kth-1]);
}

void Undo()
{
    Operation op = st.top();
    st.pop();
    if (op.type == 1) {
        int len = op.str.length();
        char str[len+1];
        strcpy(str, op.str.c_str());
        Append(str, false);
    } else {
        Delete(op.len, false);
    }
}

void printCanvas()
{
    printf("Canvas: %s\n", canvas);
}

int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */ 
    int q, mode, len, kth;
    
    scanf("%d", &q);
    while(q--) {
        cin >> mode;
        if (mode == 1) {
            scanf("%s", str);
            Append(str, true);
        } else if (mode == 2) {
            scanf("%d", &len);
            //printf("Mode: %d len: %d\n", mode, len);
            Delete(len, true);
        } else if (mode == 3) {
            scanf("%d", &kth);
            //printf("Mode: %d kth: %d\n", mode, kth);
            Print(kth);
        } else {
            Undo();
        }
        //printCanvas();
    }
    return 0;
}
