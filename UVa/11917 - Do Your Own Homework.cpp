#include <iostream>
#include <stdio.h>
#include <map>

using namespace std;


int main()
{
    //freopen("in.txt", "r", stdin);

    int tc, due, sub, caseNo = 1;;
    string str, subj;
    cin >> tc;
    while(tc--){
        map<string, int>mm;
        cout << "Case " << caseNo++ << ": ";
        cin >> sub;
        while(sub--){
            cin >> subj >> due;
            mm[subj] = due;
        }
        cin >> due;
        cin >> subj;
        if(mm[subj] == 0 || mm[subj] > due+5){
            cout << "Do your own homework!" << endl;
        }
        else if(mm[subj] <= due){
            cout << "Yesss" << endl;
        }
        else{
            cout << "Late" << endl;
        }
    }



    return 0;
}
