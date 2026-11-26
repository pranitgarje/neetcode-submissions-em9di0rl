class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n=nums.size();
        int l=0;
        while(l<n){
            while(l<n && nums[l]!=val) l++ ;
            int r=l+1;
            while(r<n && nums[r]==val) r++ ;
            if(l<n && r<n) swap(nums[l],nums[r]);
            l++ ;
        }
        int i=0;
        while(i<n && nums[i]!=val) i++; 
        return i;
    }
};