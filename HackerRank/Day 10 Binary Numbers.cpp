#include <bits/stdc++.h>

using namespace std;



int main()
{
    int n, maxi, counter;
    cin >> n;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    counter = 0;
    maxi = -1;
    while(n){
        if(n%2 == 1){
            counter++;
            maxi = max(maxi, counter);
        }
        else{
            counter = 0;
        }
        n/=2;
    }
    cout << maxi << endl;
    return 0;
}
