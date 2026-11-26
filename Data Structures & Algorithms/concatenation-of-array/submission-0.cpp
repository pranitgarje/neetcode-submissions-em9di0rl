class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        for(int n:nums){
            ans.push_back(n);
        }
        for(int i=0;i<n;i++){
            ans.push_back(ans[i]);
        }
        return ans;
    }
};