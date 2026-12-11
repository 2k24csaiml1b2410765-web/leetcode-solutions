class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int n=nums.size();
        int index=0;
        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            if(nums[i]>maxi){
            maxi=nums[i];
            index=i;
            }
        }
        for(int i=0;i<n;i++){
            if(nums[i]!=maxi && maxi<2*nums[i]){
                return -1;
            }
            
        }
        return index;

        
    }
};