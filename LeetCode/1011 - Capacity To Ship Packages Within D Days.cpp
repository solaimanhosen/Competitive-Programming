class Solution {
    bool isShipPossible(vector<int>& weights, int days, int capacityLimit) {
        int count = 0;
        int capacity = 0;
        int i = 0;
        while (i < weights.size()) {
            if (capacity + weights[i] > capacityLimit) {
                capacity = 0;
                count++;

                if (count > days) return false;
                continue;
            }

            capacity += weights[i];
            ++i;
        }

        return count < days;
    }

    int findMinimunCapacityRequired(vector<int>& weights, int days) {
        int low = 1;
        int high = 25000000;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (isShipPossible(weights, days, mid)) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }

public:
    int shipWithinDays(vector<int>& weights, int days) {
        return findMinimunCapacityRequired(weights, days);
    }
};
