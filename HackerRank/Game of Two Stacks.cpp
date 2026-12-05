#include <iostream>

using namespace std;

#define MAXN        100005

int main()
{
    int tc, n, m, x, i, j, counter, sum;
    int arr1[MAXN];
    int arr2[MAXN];
    cin >> tc;
    while(tc--){
        cin >> n >> m >> x;
        for(i = 0; i < n; i++){
            cin >> arr1[i];
        }
        for(i = 0; i < m; i++){
            cin >> arr2[i];
        }
        sum = i = j = counter = 0;
        while(sum + arr1[i] <= x && i < n){
            sum += arr1[i++];
        }
        counter = i;
        while(j < m && i >= 0){
            sum += arr2[j++];
            while(sum > x && i > 0){
                sum -= arr1[--i];
            }
            if(sum <= x && i+j > counter){
                counter = (i+j);
            }
        }
        cout << counter << endl;
    }
    
    
    return 0;
}
