#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;


int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    stack<int>st;
    stack<int>vv;
    int q, t, num;
    cin >> t;
    while(t--){
        cin >> q;
        if(!(q ^ 1)){
            cin >> num;
            st.push(num);
            if(vv.empty() || num >= vv.top()){
                vv.push(num);
            }
        }
        else if(!(q^2)){
            num = st.top();
            st.pop();
            if(num == vv.top()){
                vv.pop();
            }
        }
        else{
            cout << vv.top() << endl;
        }
    }
    return 0;
}
