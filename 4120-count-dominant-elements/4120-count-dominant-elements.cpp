class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int n = nums.size();
        int result = 0;
        if(n==1){
            return 1;
        }
        for(int i=0;i<n;i++){
            if(i==0){
                if(nums[i]>=nums[i+1]){
                    result++;
                }
                
            }
            else if(i==n-1){
                if(nums[i]>=nums[i-1]){
                    result++;
                }
               
            }
            else{
                int prev = nums[i-1];
                int nxt = nums[i+1];
                int avg = (prev+nxt+1)/2;
                if(nums[i]>=avg){
                    result++;
                }
            }
        }
        return result;
    }
};