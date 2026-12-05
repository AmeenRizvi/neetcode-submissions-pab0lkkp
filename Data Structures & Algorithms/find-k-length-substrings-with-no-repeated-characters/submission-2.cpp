class Solution {
public:
    int numKLenSubstrNoRepeats(string s, int k) {
        unordered_map<char,int>mp;
        int n = s.size();
        int ans = 0;

        if(k > n)
        {
            return ans;
        }

        for(int i = 0; i < k; i++)
        {
            mp[s[i]]++;
        }
        if(mp.size() == k)
        {
            ans++;
        }

        for(int i = k; i < n; i++)
        {
            mp[s[i-k]]--;
            if(mp[s[i-k]] == 0)
            {
                mp.erase(s[i-k]);
            }

            mp[s[i]]++;
            if(mp.size() == k)
            {
                ans++;
            }
        }
        return ans;


        
    }
};
