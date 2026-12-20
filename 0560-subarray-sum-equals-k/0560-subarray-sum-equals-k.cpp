class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int frequency=0 ;
        for(int i=0;i<nums.size();i++){
            int totalsum=0;
            for(int j=i;j<nums.size();j++){
                totalsum+=nums[j];
              if(totalsum==k){
                frequency++;
              }
            }
        }
        return frequency;
       
         
    }
};