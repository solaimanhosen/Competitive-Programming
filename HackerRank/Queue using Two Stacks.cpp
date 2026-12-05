#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;


int main() {
    queue<int>q;
    int mode, n, val;
    cin >> n;
    while(n--){
        cin >> mode;
        if(mode == 1){
            cin >> val;
            q.push(val);
        }
        else if(mode == 2){
            q.pop();
        }
        else{
            cout << q.front() << endl;
        }
    }
    return 0;
}
