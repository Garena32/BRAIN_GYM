class Solution {
public:
    int minDeletion(string s, int k) {
        
        vector<int> freq(26), mpp;
        for(char c : s) freq[c-'a']++;

        sort(freq.begin(), freq.end());
        
        for(int e : freq) {
            if(e>0) mpp.push_back(e);
        }


        int nq = mpp.size();

        // cout << nq << " ";

        if(nq <= k) return 0;

        // cout << nq << " ";
        // for(int e : mpp) cout << e << " ";

        int ans = 0;

        for(int i=0; i<nq; i++) {
            ans += mpp[i];
            int cc = i+1;
            if(nq-cc <= k) break;
        }

        return ans;
    }
};