class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        vector<int> indices(n);
        vector<int> candies(n, 1);

        // Fill indices with 0, 1, ..., n-1
        iota(indices.begin(), indices.end(), 0);

        // Sort indices based on the ratings
        sort(indices.begin(), indices.end(), 
            [&ratings](const int& a, const int& b) { return ratings[a] < ratings[b]; });

        // Assign candies based on the sorted order
        for (int i : indices) {
            for (int dx : {-1, 1}) {
                int neighbor = i + dx;
                if (neighbor >= 0 && neighbor < n && 
                    ratings[i] < ratings[neighbor] && 
                    candies[i] >= candies[neighbor]) {
                    candies[neighbor] = candies[i] + 1;
                }
            }
        }

        // Return the total sum of candies
        return accumulate(candies.begin(), candies.end(), 0);
    }
};
