class Solution {
public:
    void sortColors(vector<int>& nums) {
       int n=nums.size();
        int l=0;
        int r=0;
        while(l<n && r<n){
            if(nums[r]!=0) r++ ;
            else {
                swap(nums[l],nums[r]);
                l++ ;
                r++ ;
            }
        }
        r=l;
        while(l<n && r<n){
            if(nums[r]!=1) r++ ;
            else {
                swap(nums[l],nums[r]);
                l++ ;
                r++ ;
            }
        }
    }
};