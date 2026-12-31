class Solution {
public:
    vector<int> avoidFlood(vector<int>& rains) {
        int n = rains.size();
        vector<int> ans(n), zp;
        map<int, int> mpp;
        // queue<int> q;

        // int strt = n;

        // for(int i=0; i<rains.size(); i++) {
        //     if(rains[i] > 0){
        //         strt = i;
        //         break;
        //     }
        // }

        // if(strt == n) return vector<int>();
        // int mini = INT_MAX, maxi = INT_MIN;
        // int zc = 0;
        for(int i=0; i<n; i++){
            if(rains[i] == 0){
                // zc++;
                zp.push_back(i);
            }
            else {
            //     mini = min(mini, rains[i]);
            //     maxi = max(maxi, rains[i]);
                
                if(mpp.find(rains[i])!=mpp.end()){
                    if(zp.size() == 0) return vector<int>();
                    else {
                        int pos = mpp[rains[i]];
                        int idx = upper_bound(zp.begin(), zp.end(), pos)-zp.begin();
                        if(idx == zp.size()) return {};
                        else {
                            ans[zp[idx]] = rains[i];
                            zp.erase(zp.begin() + idx);
                        }
                        mpp[rains[i]] =i;
                    }
                } else {
                    mpp[rains[i]] = i;
                }
                ans[i] = -1;
            }
        }
        // while(!q.empty()){
        //     int i = q.front();
        //     q.pop();
        //     if(mini > 1) ans[i] = 1;
        //     else if(maxi < 1e9) ans[i] = 1e9;
        //     else {
        //         ans[i] = 1e9-2;
        //     }
        // }

        for(int i : zp) ans[i] = 1;
        
        return ans;
    }
};