class Solution {
public:

    int check(vector<int> &nums, int mid, int day){
        int n = nums.size();

        int ctn = 1, cs = 0;

        // int tot = accumulate(nums.begin(), nums.end(), 0);

        for(int i=0; i<n; i++) {
            if(cs <= mid) {
                cs+=nums[i];
                // continue;
            }
            if(cs > mid) {
                ctn++;
                cs = nums[i];
            }
        }
        // if(cs!=nums[n-1]) ctn++;
        return ctn;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int l = *max_element(weights.begin(), weights.end());
        int h = accumulate(weights.begin(), weights.end(), 0);

        // sort(weights.begin(), weights.end());

        int ans = 0;

        while(l<=h){
            int m = l+(h-l)/2;

            // cout << m << endl;
            int limit = check(weights, m, days);
            // cout << limit << endl;

            if(limit <= days){
                ans = m;
                h = m-1;
            } else {
                l = m+1;
            }
        }
        return ans;
    }
};