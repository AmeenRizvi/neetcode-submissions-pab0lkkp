class Solution {
public:
    int lengthOfLongestSubstringKDistinct(string s, int k) {
        int n = s.size();
        int l = 0;
        unordered_map<char,int>mp;
        int maxLen = 0;

        for(int r = 0; r < n; r++)
        {
            mp[s[r]]++;
            while(mp.size() > k)
            {
                mp[s[l]]--;
                if(mp[s[l]] == 0)
                {
                    mp.erase(s[l]);
                }
                l++;
            }
            int len = r-l+1;
            maxLen = max(maxLen, len);
        }
        return maxLen;
        
    }
};
