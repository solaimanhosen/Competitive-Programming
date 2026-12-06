using namespace std;

#include <bits/stdc++.h>
#define sf              scanf
#define si(x)           scanf("%d", &x)
#define sl(x)           scanf("%lld", &x)
#define ss(x)           scanf("%s", x)
#define pf              printf
#define pb              push_back
#define N               105
#define PI              3.40954185
#define F               first
#define S               second

struct table
{
    int sum;
    bool cal;
};

typedef long long int ll;
typedef struct table data;

data cell[N+2][N+2];
int arr[N];

void reset()
{
    for(int i = 0; i <= N; i++)
    {
        for(int j = 0; j <= N; j++)
        {
            cell[i][j].sum = INT_MIN;
            cell[i][j].cal = false;
        }
    }
}

int getSum(int s, int e)
{
    int total = 0;
    while(s <= e)
    {
        total += arr[s];
        s++;
    }
    return total;
}

int func(int s, int e)
{
    if(s > e || e < s)
        return 0;

    if(cell[s][e].cal == true)
        return cell[s][e].sum;

    if(s == e){
        cell[s][e].sum = arr[s];
        cell[s][e].cal = true;
    }
    else{
        for(int k = 0; k <= e-s; k++)
        {
            cell[s][e].sum = max(max(getSum(s, s+k)-func(s+k+1, e), getSum(e-k, e)-func(s, e-k-1)), cell[s][e].sum);
        }
        //cell[s][e].sum = max(arr[s] - func(arr, s+1, e), arr[e]- func(arr, s, e-1));
        cell[s][e].cal = true;
    }

    return cell[s][e].sum;
}

int main()
{
    //freopen("in.txt", "r", stdin);
    //freopen("out.txt", "w", stdout);
    int n;

    while(scanf("%d", &n) == 1 && n != 0)
    {
        reset();
        for(int i = 1; i <= n; i++)
            si(arr[i]);

        pf("%d\n", func(1, n));
    }


    return 0;
}
