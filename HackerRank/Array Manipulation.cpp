#include <iostream>
#include <stdio.h>

using namespace std;

#define MAXN 10000002
#define ll long long int

ll arr[MAXN];

int main() {
  int n, m, a, b, k;

  cin >> n >> m;
  for (int i = 0; i < m; i++) {
    cin >> a >> b >> k;
    arr[a] += k;
    if (b < n)
      arr[b + 1] -= k;
  }
  ll maxi = 0;
  ll sum = 0;
  for (int i = 1; i <= n; i++) {
    sum += arr[i];
    maxi = max(maxi, sum);
  }
  cout << maxi << endl;

  return 0;
}
