class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int n=nums.size();
        int counter=0;
        int psum=0;
        unordered_map<int,int>mp;
        mp[0]=1;
        for(int i=0;i<n;i++){
            psum+=nums[i];
            int z=(psum%k+k)%k;
            if(mp.find(z)!=mp.end()){
                
                    counter+=mp[z];
                
                
            }
            mp[z]++;
        }       
        return counter;
    }
};