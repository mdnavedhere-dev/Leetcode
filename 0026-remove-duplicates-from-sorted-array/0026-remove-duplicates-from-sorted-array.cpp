class Solution {
public:
    int removeDuplicates(vector<int>& a) {
        int n = a.size();
        if(n==1) return n;
        for (int i = 0; i < n; i++) {
            if (i<n-1 && a[i] == a[i + 1]) {
                n--;
                for (int j = i; j < n;j++) {
                    a[j] = a[j + 1];
                }
                i--;
            }
        }
        return n;
    }
};