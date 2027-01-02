class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int i=0;
        int j= i+ 1;
        int count  = 1;
        int maxCount = 1;
        while(i < nums.size() && j <nums.size()){
            if(nums[j] > nums[i]){
                count ++;
                i++;
                j++;
                maxCount = max(maxCount , count);
            }else{
                count =1;
                i++;
                j++;
            }
        }
        return maxCount;
    }
};