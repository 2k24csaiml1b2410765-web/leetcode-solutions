class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int maxi=0;
        int n=gain.size();
        vector<int>extra(n+1,0);
        extra[0]=0;
        for(int i=1;i<=n;i++){
        extra[i]=extra[i-1]+gain[i-1];
        
        if(extra[i]>maxi){
            maxi=extra[i];
        }
        }
        return maxi;
    }
};