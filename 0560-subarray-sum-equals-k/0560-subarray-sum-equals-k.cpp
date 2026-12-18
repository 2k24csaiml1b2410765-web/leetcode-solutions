class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int counter=0;
        unordered_map<int,int>mp;
        int n=nums.size();
        int psum=0;
        mp[0]=1;
        for(int i=0;i<n;i++){
            
            
            psum=psum+nums[i];
            int y=psum-k;
            if(mp.find(y)!=mp.end()){
                counter+=mp[y];
            }
            mp[psum]++;
        }
        return counter;
    }
};