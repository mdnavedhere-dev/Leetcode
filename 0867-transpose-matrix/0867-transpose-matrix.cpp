class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& v) {
        int m = v.size();
        int n = v[0].size();
        vector<vector<int>> arr(n,vector<int>(m,0));
        for (int j = 0; j < n; j++) {
            for (int i = 0; i < m; i++) {
                arr[j][i]=v[i][j];
            }
            cout<<endl;
        }
        return arr;
    }
};