class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int>freq;
        for(int x:nums){
            freq[x]++;
        }
        int ans = 00;
        int maxfreq = 00; 

        for(auto y:freq){
            if(y.second >= maxfreq){
                maxfreq=y.second;
                ans = y.first;
            }
        }
        return ans;
    }
};