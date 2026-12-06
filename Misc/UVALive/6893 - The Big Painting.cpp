///https://github.com/shakilaust/Light-Oj-Solve/blob/master/1120%20-%20RECTANGLE%20UNION.cpp

#include<bits/stdc++.h>
using namespace std;

long long int b[4000001];
long long int pre[2000][2000];

int main()
{
    //freopen("in.txt", "r", stdin);

    long long int base = 347, mod = 1000000007;
    long long int temp = 1;
    for(int i = 0; i < 4000001; i++) {
        b[i] = temp;
        temp = (temp*base)%mod;
    }
    int n1, n2;
    int m1, m2;
    while(scanf("%d", &n1) != EOF){
        scanf("%d", &n2);
        scanf("%d %d", &m1, &m2);
        string pat[n1];
        for(int i = n1-1; i >= 0; i--)
            cin >> pat[i];
        long long int hash_pattern = 0;
        int p = 0;
        for(int i = 0; i < n1; i++) {
            for(int j = 0; j < n2; j++) {
                hash_pattern += (b[p]*pat[i][j]) %mod;
                hash_pattern %= mod;
                if(j == n2-1) {
                    p+= m2-n2+1;
                }
                else p++;
            }
        }
        string txt[m1];
        for(int i = m1-1; i >= 0; i--)
            cin >> txt[i];
        p = 0;
        for(int i = 0; i < m1; i++) {
            for(int j = 0; j < m2; j++) {
                long long int z = (b[p]*txt[i][j])%mod;
                if(i) z += pre[i-1][j];
                if(j) z += pre[i][j-1];
                if(i&&j) z -= pre[i-1][j-1];
                z %= mod;
                z = (z+mod)%mod;
                pre[i][j] = z;
                p++;
            }
        }
        int ans = 0;
        for(int i = 0; i < m1; i++) {
            for (int j = 0; j < m2; j++) {
                int k = i+n1-1, l = j+n2-1;
                if(k >= m1 || l >= m2) continue;
                long long int z = pre[k][l];
                if(i) z-= pre[i-1][l];
                if(j) z-= pre[k][j-1];
                if(i&&j) z+= pre[i-1][j-1];
                z%=mod;
                z = (z+mod)%mod;
                p = m2 * i+ j;
                temp = (hash_pattern * b[p]) % mod;
                temp = (temp+mod) %mod;
                if(z == temp){
                    ans++;
                }
            }
        }
        printf("%d\n", ans);
    }
    return 0;
}
