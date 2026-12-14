class Solution {
public:
    string replaceDigits(string s) {
        string ans;
        int n = s.size();
        for(int i = 0; i<n; i++){
            if(i%2==0){
                ans.push_back(s[i]);
            }
            else{
                int dig = s[i]-'0';
                ans.push_back(s[i-1]+dig);
            }
        }
        return ans;
    }
};