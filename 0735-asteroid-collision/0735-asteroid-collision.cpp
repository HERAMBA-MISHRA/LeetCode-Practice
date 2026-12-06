class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> ans;
        int n = asteroids.size();

        for(int i = 0; i < n; i++) {
            bool alive = true;

            while(alive && !ans.empty() && 
                  ans.back() > 0 && asteroids[i] < 0) {

                if(abs(ans.back()) < abs(asteroids[i])) {
                    ans.pop_back();
                }
                else if(abs(ans.back()) == abs(asteroids[i])) {
                    ans.pop_back();
                    alive = false;
                }
                else {
                    alive = false;
                }
            }

            if(alive) {
                ans.push_back(asteroids[i]);
            }
        }

        return ans;
    }
};