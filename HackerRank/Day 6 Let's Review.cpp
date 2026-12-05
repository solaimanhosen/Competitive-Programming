#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int n;
    string str;
    cin >> n;
    cin.ignore();
    while(n--){
        getline(cin, str);
        for(int i = 0; i < str.length(); i++){
            if(i % 2 == 0){
                cout << str[i];
            }
        }
        cout << " ";
        for(int i = 0; i < str.length(); i++){
            if(i % 2 == 1){
                cout << str[i];
            }
        }
        cout << endl;
    }
    return 0;
}
