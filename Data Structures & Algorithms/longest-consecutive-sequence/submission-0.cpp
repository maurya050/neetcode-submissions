class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        unordered_map<int, int> mp;
        for(int val : nums){
            mp[val]++;
        }
        int ans=0;

        for(int val : nums){
            if(mp.find(val-1) == mp.end()){

                int currLen = 1;
                int nextVal = val+1;

                while(mp.find(nextVal) != mp.end()){
                    currLen++;
                    nextVal++;
                }
                ans = max(ans, currLen);
            }
            else
                continue;
        }
        return ans;
    }
};
