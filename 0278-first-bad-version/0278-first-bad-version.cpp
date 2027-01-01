// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 0;
        int high = n;
        while(high>=low){
            int mid = low + ( high - low ) / 2;
            if(isBadVersion(mid)==true){
                high = mid -1;
            }
            else if(isBadVersion(mid)==false){
                low = mid+1;
            }

        }
        return low;
    }
};