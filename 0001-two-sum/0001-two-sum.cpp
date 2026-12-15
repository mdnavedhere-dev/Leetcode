class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int x) {
        int n = arr.size();
        for (int i = 0; i < n; i++) {
            for (int j = i+1; j < n; j++) {
                if (i!=j && arr[i] + arr[j] == x) {
                    return{i,j};
                }
            }
        }
    return{};
    }
};