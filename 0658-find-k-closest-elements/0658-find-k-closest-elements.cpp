class Solution {
public:
    vector<int> findClosestElements(vector<int>& nums, int k, int x) {
        int n = nums.size();
        int i = 0, j = 0;
        int cs = 0;
        int ps = 0;

        for(int i=0; i<k; i++) cs += abs(nums[i]-x);

        i = 1;
        j = k;
        ps = cs;

        int fs = i-1, fe = j-1; 
        while(i<n && j<n){

            cs -= abs(x-nums[i-1]);
            cs += abs(x-nums[j]);

            // cout << i << " " << j << " " << cs << " " << ps << endl;

            if(cs < ps) {
                fs = i;
                fe = j;
                ps = cs;
            }
            
            i++;
            j++;
        }

        // cout << fs << " " <<fe;

        return vector<int>(nums.begin()+fs, nums.begin()+fe+1);
    }
};