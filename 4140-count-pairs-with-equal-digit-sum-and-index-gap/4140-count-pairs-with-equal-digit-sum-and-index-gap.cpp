class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        for(int i=0; i<n; i++){
            int x = nums[i];
            int ans = 0;
            while(x!=0){
                int d = x%10;
                ans = ans + d;
                x/=10;
            }
            nums[i] = ans;
        }

        // for(int ele : nums) cout << ele << " ";

        map<int, vector<int>> mpp;

        for(int i=0; i<n; i++){
            mpp[nums[i]].push_back(i);
        }

        long long ctn = 0;

        for(auto it : mpp){

            //cout << it.first << endl;
            if(it.second.size() > 1){
                for(int i=0; i<it.second.size(); i++){
                    int j = lower_bound(it.second.begin(), it.second.end(), it.second[i]+d)-it.second.begin();
                    if(j!=it.second.size()) ctn += it.second.size()-j;
                }
            }
        }
        return ctn;
    }
};