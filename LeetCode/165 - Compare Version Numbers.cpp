
class Solution {
    vector<int> toVector(istringstream& ss) {
        int num;
        vector<int> v;
        while (ss >> num) {
            v.push_back(num);
        }
        return v;
    }

public:
    int compareVersion(string version1, string version2) {
        replace(version1.begin(), version1.end(), '.', ' ');
        replace(version2.begin(), version2.end(), '.', ' ');

        istringstream ss1(version1);
        istringstream ss2(version2);

        vector<int> v1 = toVector(ss1);
        vector<int> v2 = toVector(ss2);

        int i = 0;
        while (i < v1.size() && i < v2.size()) {
            if (v1[i] < v2[i]) return -1;
            if (v1[i] > v2[i]) return 1;
            i++;
        }
        
        while (i < v1.size()) {
            if (v1[i] != 0) return 1;
            i++;
        }
        while (i < v2.size()) {
            if (v2[i] != 0) return -1;
            i++;
        }
        
        return 0;
    }
};
