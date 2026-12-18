class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n=nums.size();
        vector<int>vec;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
              vec.push_back(-1);
            }
            else{
                vec.push_back(+1);
            }
        }
        unordered_map<int,int>mp;
        mp[0]=-1;
        int psum=0;
        int ans=0;
        for(int i=0;i<n;i++){
            psum+=vec[i];
            if(mp.find(psum)!=mp.end()){
            ans=max(ans,i-mp[psum]);
            }
            else{
                mp[psum]=i;
            }
        }
        return ans;
    }
};