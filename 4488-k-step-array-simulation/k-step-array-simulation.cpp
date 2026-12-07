class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n=nums.size();
        for(int g=0;g<k;g++){
         vector<int>temp=nums;
         for(int i=0;i<n;i++){
            if(i>0&& nums[i]>nums[i-1]){
                temp[i]++;
            }
            if(i<n-1 && nums[i]<=nums[i+1]){
                temp[i]--;
            }
         }
         nums=temp;
        }
        return nums;
    }
};