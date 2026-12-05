#include <bits/stdc++.h>

using namespace std;


int main(){
    int n, score, min_score, max_score, min_count, max_count;

    cin >> n;
    min_count = max_count = -1;
    min_score = INT_MAX;
    max_score = INT_MIN;

    for (int i = 0; i < n; i++) {
        cin >> score;
        if (score < min_score) {
            min_score = score;
            min_count++;
        }
        if (score > max_score) {
            max_score = score;
            max_count++;
        }
    }

    cout << max_count << " " << min_count << endl;

    return 0;
}
