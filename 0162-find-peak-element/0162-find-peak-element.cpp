class Solution {
public:
    int findPeakElement(vector<int>& nums) {

        int n = nums.size();

        for(int i=0; i<n; i++){
            int p = (i==0) ? INT_MIN : nums[i-1];
            int nxt = (i==n-1) ? INT_MIN : nums[i+1];
            if(nums[i]>p && nums[i]>nxt) return i;
        }
        return 0;
    }
};