class Solution {
public:

    int check(vector<int> &nums, int mid){
        int n =  nums.size();

        int ctn = 0, cs = 0;
        
        for(int i=0; i<n; i++){
            if(cs+nums[i] <= mid) cs+=nums[i];
            else {
                ctn++;
                cs = nums[i];
            }
        }
        ctn++;
        return ctn;
    }

    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        
        vector<int> pf(n+1, 0);
        for(int i=0; i<n; i++) pf[i+1] = pf[i] + nums[i];

        int l = *max_element(nums.begin(), nums.end());
        int h = accumulate(nums.begin(), nums.end(), 0);

        int ans = 0;

        while(l<=h){
            int mid = l+(h-l)/2;

            cout << mid << " ";

            int count = check(nums, mid);

            cout << count << endl;

            if(count > k) l = mid+1;
            else {
                ans = mid;
                h = mid-1;
            }
        }
       return ans;
    }
};