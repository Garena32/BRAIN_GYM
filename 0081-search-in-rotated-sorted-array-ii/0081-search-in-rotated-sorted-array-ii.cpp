class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n = nums.size();
        int l = 0, h = n-1;
        while(l<=h){
            int m = l+(h-l)/2;

            // cout << m << endl;

            if(nums[m] == target) return true;

            if(nums[m]==nums[l] && nums[m]==nums[h]){
                l++;
                h--;
                continue;
            }

            // case(1) : m > nums[l] then -> 
            else if(nums[m] >= nums[l]){
                if(nums[l] <= target && nums[m]>target) h = m-1;
                else l = m+1;
            } 
            // case(2) : m < tar then -> 
            else { // nums[m] < nums[l]
                if(nums[m]<target && nums[h]>=target) l = m+1;
                else h = m-1;
            }
        }
        return false;
    }
};