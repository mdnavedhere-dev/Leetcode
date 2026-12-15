class Solution {
public:
    int missingNumber(vector<int>& v) {
        int n = v.size();
        int i;

        sort(v.begin(), v.end());
        for (i = 0; i < n; i++) {
            if (i != v[i]) {
                cout << i;
                break;
            }
            
        }
        cout<<i+1;
        
        return {i};
    }
};