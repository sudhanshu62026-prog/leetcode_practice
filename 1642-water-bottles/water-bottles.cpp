class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int quotient=numBottles;
        int remainder=0;
        while(numBottles>=numExchange){
            int x=numBottles/numExchange;
            quotient=quotient+x;
            int y=numBottles%numExchange;
            numBottles=x+y;
        }
        return quotient;
    }
};