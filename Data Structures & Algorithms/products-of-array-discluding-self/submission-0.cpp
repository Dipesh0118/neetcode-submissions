class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        auto prod=1;
        bool iszero=false;
        int idx;
        for(int i=0;i<n;i++){
            if(nums[i]==0 && !iszero){
                iszero=true;
                idx=i;
                continue;
            }
            prod=prod*nums[i];
        }
        vector<int> ans;
        for(int i=0;i<n;i++){
         if(!iszero){
            ans.push_back(prod/nums[i]);
         }
         else if(iszero && nums[i]!=0){
            ans.push_back(0);
         }
         else{
            ans.push_back(prod);
         }
        }
        return ans;
    }
};
