class Solution {
    public int smallestIndex(int[] nums) {
        int ans=-1;
        for(int i=0; i<nums.length; i++){
            int sum=0;
            
            int x=nums[i];
            while(x>0){
                int digit=x%10;
                sum=sum+digit;
                x=x/10;
            }
              if(sum==i){
                ans=i;
                break;
                }
        }
        return ans;
    }
}