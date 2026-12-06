#include <iostream>
#include <stdio.h>
#include <map>
#include <sstream>

using namespace std;

#define fli()           freopen("in.txt", "r", stdin)
#define ll              long long int

ll toInt(string str)
{
    stringstream ss(str);
    ll num;
    ss >> num;
    return num;
}

int main()
{
    //fli();

    string str1;
    string str2;
    ll code1, code2;
    cin >> str1 >> str2;
    code1 = toInt(str1);
    code2 = toInt(str2);

    if(code1 % 2 == 0 || code2 % 2 == 1){
        cout << "yes" << endl;
    }
    else{
        cout << "no" << endl;
    }

    return 0;
}
