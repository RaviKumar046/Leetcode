class Solution {
public:
    int longestPalindrome(string s) {
        int freq[128]={0};
        for(char c:s){
            freq[static_cast<unsigned char>(c)]++;
        }
        int len=0;
        bool hasOdd=false;
        for(int count:freq){
            len+=(count/2)*2;
            if(count%2==1){
                hasOdd=true;
            }
        }
        return len+(hasOdd?1:0);
    }
};