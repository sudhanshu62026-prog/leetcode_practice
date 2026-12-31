class Solution {
public:
    int pivotInteger(int n) {
        int totalsum=(n*(n+1))/2;
        int leftsum=0;
        int pivot=-1;
        for(int i=1; i<=n; i++){
            leftsum+=i;
            if(leftsum==(totalsum+i-leftsum)){
                pivot= i;
                break;
            }
        }
        return pivot;
    }
};