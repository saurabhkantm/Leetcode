class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        if(nums.size()==1) return 1;
        int count=0;
        for(int i=0;i<nums.size();i++){
        
             if(i==0 && i<nums.size()-1){
                 if (nums[i+1]<=nums[i]) count++;
             }
           else if(i==nums.size()-1 && i>0){
              if(nums[i-1]<=nums[i]) count++;
           }
            else if(nums.size()==1) continue;
            else{
          long long neighbors =
                    (long long)nums[i - 1] + nums[i + 1];

                if (2LL * nums[i] >= neighbors) ++count;
            }
        }
        return count;
    }
};