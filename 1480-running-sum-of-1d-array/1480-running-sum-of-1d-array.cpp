class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n=nums.size();
        int LS;
        vector<int>nums1(n,0);
        nums1[0]=nums[0];
        for(int i=1;i<n;i++){
            nums1[i]=nums1[i-1]+nums[i];
        }
         
        return nums1;
    }
};