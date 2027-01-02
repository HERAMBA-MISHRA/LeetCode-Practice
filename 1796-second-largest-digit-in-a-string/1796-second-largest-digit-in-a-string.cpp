class Solution {
public:
    int secondHighest(string s) {
        int i = 0;
        int max = -1;
        int secmax = -1;
        while(i<s.size()){
            int digit = s[i]-'0';
            if(digit>=0 && digit<=9){
                if(digit>max){
                    secmax = max;
                    max = digit;
                }
                if(digit < max && digit > secmax){
                    secmax = digit;
                }
            }
            i++;
        }
        return secmax;

    }
};