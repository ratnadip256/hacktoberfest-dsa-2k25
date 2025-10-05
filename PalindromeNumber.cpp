class Solution {
public:
    bool isPalindrome(int x) {
         if(x<0) {
            return false;
        }
        long reverse = 0;
        int num;
        int temp = x;
       while(x != 0) {
           num = x % 10;
           reverse = reverse * 10 + num;
           x = x/10;
       }
        if(temp == reverse) {
            return true;
        }
        return false;
    }
};
