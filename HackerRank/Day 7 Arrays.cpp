#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n, arr_item;
    cin >> n;
    vector<int> arr;
    for (int i = 0; i < n; i++) {
        cin >> arr_item;
        //arr.insert(arr.begin(), arr_item);
        arr.push_back(arr_item);
    }
    for(int i = arr.size() - 1; i >= 0; i--){
        cout << arr[i] << " ";
    }

    return 0;
}
