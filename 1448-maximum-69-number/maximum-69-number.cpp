class Solution {
public:
    int maximum69Number (int num) {
        int count=0;
        int x=num;
        while(num>0){
            num/=10;
            count++;
        }
        int highestPlaceValue=pow(10,count-1);
        while(highestPlaceValue>0){
            int digit=(x/highestPlaceValue)%10;
            if(digit==6){
                x=x+3*highestPlaceValue;
                break;
            }
            highestPlaceValue/=10;
        }
        return x;

    }
};