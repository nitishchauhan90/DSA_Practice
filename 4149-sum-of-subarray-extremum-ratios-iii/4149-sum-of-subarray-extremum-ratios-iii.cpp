class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long result = 0;
        int n = nums.size();
        int suba = 1;
        for(int i=0;i<n-1;i++){
            if(nums[i]==nums[i+1]){
                suba+=1;
            }
            else{
                long long val = 1LL * suba * (suba + 1) / 2;
                result+=val;
                suba=1;
            }
        }
        long long val = 1LL * suba * (suba + 1) / 2;
        result+=val;
        return result;
    }
};