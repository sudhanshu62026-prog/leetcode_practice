class Solution {
public:
    bool isUgly(int n) {
        bool uglynumber=true;
        if(n==1){
            uglynumber=true;
        }
        if(n<=0){
            uglynumber=false;
        }
        while(n>1){
            if(n%2==0){
                n=n/2;
            }
            else if(n%3==0){
                n=n/3;
            }
            else if(n%5==0){
                n=n/5;
            }
            else{
                uglynumber=false;
                break;
            }
       
    }
     return uglynumber;
    }
};