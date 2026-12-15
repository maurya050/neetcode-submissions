class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> mp;
        int i = 0, j =0, n = s.length();
        int maxfreq = 0;
        int ans = 0;
        while(j < n){

            mp[s[j]]++;

            maxfreq = max(maxfreq, mp[s[j]]);

            while(j-i+1 - maxfreq > k){
                mp[s[i]]--;
                maxfreq = max(maxfreq, mp[s[j]]);
                i++;
            }
            ans = max(ans, j-i+1);
            j++;
        }
        return ans;
    }
};
