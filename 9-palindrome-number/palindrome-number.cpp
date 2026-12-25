class Solution {
public:
    bool isPalindrome(int x) {
        bool palindrome=false;
        int y=x;
        double reverse=0;
        if(x<0){
            palindrome=false;
        }
        while(x>0){
            int digit = x%10;
            x=x/10;
            reverse=reverse*10+digit;
        }
        if(y==reverse){
            palindrome=true;
        }
        else{
            palindrome=false;
        }
        return palindrome;
    }
};