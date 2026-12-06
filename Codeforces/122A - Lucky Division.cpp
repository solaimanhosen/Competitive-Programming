#include <bits/stdc++.h>
#define pf printf
#define sf scanf

using namespace std;

typedef long long int ll;
int lucky [] = {4, 7, 44, 77, 47, 74, 444, 777, 477, 744, 474, 747, 447, 774};

void luckycheck(int num)
{
    for(int i = 0; i < 14; i++)
        if(num % lucky[i] == 0){
            puts("YES");
            return;
        }
    puts("NO");
}

int main()
{
    int num;
    while(cin >> num)
        luckycheck(num);



    return 0;
}
