class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pf(n, 0);
        pf[0] = nums[0];
        long long tot = nums[0];
        for(long long i=1; i<n; i++) {

            tot += nums[i];
            pf[i] = pf[i-1]+nums[i];

        }

        // for(int e : pf) cout << e << " ";
        // cout << endl;

        cout << tot << " ";

        long long  mini =  INT_MAX;
        long long  fi = -1;

        for(long long  i=0; i<n; i++){
            long long  a = pf[i];
            long long  b = tot-a;

            // cout << a << " " << (i+1) << " " << b << " " << (n-i-1);

            long long  x= ((n-i-1)!= 0) ? b/(n-i-1) : 0;

            if(mini > abs(a/(i+1) - x)){
                mini = abs((a/(i+1)) - x);
                // cout << i << " " << mini;
                fi = i;
            }

            cout << endl;
        }

        return fi;

    }
};