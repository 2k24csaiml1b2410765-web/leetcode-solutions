class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        vector<int>ans;
        int maxi=INT_MIN;
        int index;
        int sum;
        for(int i=0;i<mat.size();i++){
            sum=0;
            for(int j=0;j<mat[i].size();j++){
                sum=sum+mat[i][j];
                
            }
            if(sum>maxi){
                maxi=sum;
                index=i;
            }
            
            
           
        }
        ans.push_back(index);
        ans.push_back(maxi);
        
      
        return ans;
    }
};