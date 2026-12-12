class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        long long max = 0;
        long long smax = 0;
        int maxi = 0;

        for(int i = 0; i < n; i++){
            if(abs(nums[i]) >= abs(max)){
                max = nums[i];
                maxi = i;
            }
        }

        for(int i = 0; i < n; i++){
            if(abs(nums[i]) >= abs(smax) && i != maxi){
                smax = nums[i];
            }
        }

        ans = max * smax;

        if(ans < 0){
            ans *= -100000;
        }
        else{
            ans *= 100000;
        }

        return ans;
    }
};