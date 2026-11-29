class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<pair<int,int>> ans;
        int n=nums.size();
        map<int,int>freq;
        for(int i=0;i<n;i++){
            freq[nums[i]]++;
        }
        for (auto it:freq){
            ans.push_back({it.second,it.first});
        }
     sort(ans.begin(),ans.end(),greater<pair<int,int>>());
          vector<int> final;

        for(int i = 0; i < k; i++){
            final.push_back(ans[i].second);
        }

        return final;
}};
/*calculate freq sort according to freq desc and push according to freq 
TC: O(n log n)
SC: O(n)*/
