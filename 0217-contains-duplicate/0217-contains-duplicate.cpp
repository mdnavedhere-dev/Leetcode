class Solution {
public:
    bool containsDuplicate(vector<int>& a) {
        int n = a.size();
        sort(a.begin(),a.end());
        bool duplicate = false;
        for(int i = 0;i<n;i++){
            if(i<n-1 && a[i]==a[i+1]) duplicate = true;
        }
        return duplicate;
    }
};