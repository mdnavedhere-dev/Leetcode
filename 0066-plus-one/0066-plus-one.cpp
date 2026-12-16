class Solution {
public:
    vector<int> plusOne(vector<int>& v) {
        int n = v.size();
        bool allNine = true;
        for (int i = n - 1; i >= 0; i--) {
            if (v[i] == 9)
                v[i] = 0;
            else {
                v[i] += 1;
                break;
            }
        }

        for (int i = 0; i < n; i++) {
            if (v[i] != 0) {
                allNine = false;
                break;
            }
        }
        if (allNine)
            v.insert(v.begin(), 1);
        return {v};
    }
};