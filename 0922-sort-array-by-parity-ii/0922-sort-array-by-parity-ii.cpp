class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int i=0;
        int j=1;
        int temp;
        while(i <nums.size() && j < nums.size()){
            if(nums[i] % 2 ==0){
                i+=2;
            }
            else if(nums[j] % 2 !=0){
                j+=2;
            }
            else{
                temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp;
            }
        }
        return nums;
    }
};