class Solution {
public:
    string decryptMessage(string s) {
        int n = s.size();
        string res = "";

        string t = "";

        for(int i=0; i<n; i++){
            
            if(s[i]!='#') {
                t += s[i];
                continue;
            }

            i++;

            int k  =  i;

            string num = "";

            while(k<n && s[k]<='9' && s[k]>='0'){
                num += s[k];
                k++;
            }

            
            int x = stoi(num)%26;

            // cout << x << " ";

            // cout << t << " ";

            for(char c : t){
                char tn = (26+c-'a'-x)%26+'a';
                // cout << 26-x<<endl;
                // cout << c << " " << tn << " ";
                res += tn;
            }

            res += ' ';

            t = "";

            i = k;

        }

        res.pop_back();
        return res;
    }
};