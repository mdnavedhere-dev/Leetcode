class Solution {
public:
    int singleNumber(vector<int>& v) {
        int n = v.size(),i,j;
        sort(v.begin(), v.end());
        if(n==1)return{v[0]};
        for(i=0,j=i+1;i<n,j<=n;i+=2,j+=2){
            if(v[i]!=v[j])return{v[i]};
        }
        return{v[i]};
    }
};