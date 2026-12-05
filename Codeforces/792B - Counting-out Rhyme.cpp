using namespace std;

#include <bits/stdc++.h>

int main()
{
    int n, k, num;
    scanf("%d %d", &n,&k);

    vector <int> vi;

    for(int i = 0; i < n; i++)
        vi.push_back(i+1);
    int curr = 0;
    for(int i = 0; i < k; i++){
        scanf("%d", &num);
        num += curr;
        num %= vi.size();
        printf("%d ", vi[num]);
        curr = num;
        vi.erase(vi.begin()+num);
        if(curr > vi.size())
            curr = 0;
    }

    return 0;
}
