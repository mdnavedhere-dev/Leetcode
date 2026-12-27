class Solution {
public:
    vector<int> sortedSquares(vector<int>& a) {
        int n = a.size();
        int i = n-1;
        while(i>=0){
            a[i]=a[i]*a[i];
            i--;
        }
        sort(a.begin(),a.end());
        return a; 
    }
};