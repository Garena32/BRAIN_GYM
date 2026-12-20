class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int l=0, h=n-1;

        int ans = -1;

        while(l<h){
            int m = (l+h)/2;
            if(nums[m]<=nums[h]){
                ans = m;
                h=m;
            }
            else l=m+1;
        }
        return nums[l];
    }
};