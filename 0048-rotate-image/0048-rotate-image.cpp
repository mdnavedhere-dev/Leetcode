class Solution {
public:
    void rotate(vector<vector<int>>& v) {
        int m = v.size();
        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < i; j++) {
                swap(v[i][j],v[j][i]);
            }
            
        }
        for (int i = 0; i < m; i++){
            reverse(v[i].begin(),v[i].end());
        }
         
    }
};