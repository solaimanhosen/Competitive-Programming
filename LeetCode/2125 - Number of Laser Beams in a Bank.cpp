class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        vector<int> laserCount = vector<int>();

        for (int i = 0; i < bank.size(); ++i) {
            int count = 0;
            for (int j = 0; j < bank[i].size(); ++j) {
                if (bank[i][j] == '1') {
                    count++;
                }
            }
            if (count > 0) laserCount.push_back(count);
        }

        int beamCount = 0;
        for (int i = 1; i < laserCount.size(); ++i) {
            beamCount += (laserCount[i] * laserCount[i-1]);
        }

        return beamCount;
    }
};
