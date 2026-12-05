class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        string ans;
        for(int i = 0; i<n; i++){
            if(!ans.empty()){
                if(ans.back()-s[i]==1 || ans.back()-s[i]==25 || ans.back()-s[i]==-1 || ans.back()-s[i]==-25){
                    ans.pop_back();
                }
                else{
                    ans.push_back(s[i]);
                }
            }
            else{
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};