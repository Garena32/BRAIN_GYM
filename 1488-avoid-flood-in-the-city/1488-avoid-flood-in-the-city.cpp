class Solution {
public:
    vector<int> avoidFlood(vector<int>& rains) {
        int n = rains.size();
        vector<int> ans(n);
        set<int> zp;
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
                zp.insert(i);
            }
            else {
            //     mini = min(mini, rains[i]);
            //     maxi = max(maxi, rains[i]);
                
                if(mpp.find(rains[i])!=mpp.end()){
                    if(zp.empty()) return vector<int>();
                    else {
                        int pos = mpp[rains[i]];
                        auto idx = zp.upper_bound(pos);
                        if(idx==zp.end()) return {};
                        else {
                            ans[*idx] = rains[i];
                            zp.erase(idx);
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