class Solution {
public:
    vector<int> plusOne(vector<int>& v) {
        int n = v.size();
         bool allZero=true;
        for(int i = n-1;i>=0;i--){
            if(v[i]==9) v[i]=0;
            else{
                v[i]+=1;
                break;
            }
            

        }
        // if(v[n-1]!=9) v[n-1]+=1;
        for(int i=0;i<n;i++){
            if(v[i]!=0) {
               allZero = false;
                break;
            }
        }
        if(allZero) v.insert(v.begin(),1);
    return{v};
    }
};