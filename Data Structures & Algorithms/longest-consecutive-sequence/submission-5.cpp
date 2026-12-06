class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int j=1;
        int maxLen=1;
        sort(nums.begin(), nums.end());
        if(nums.empty()){
            return 0;
        }
         
        for(int i=0;i<nums.size()-1;i++){
             if(nums[i+1] == nums[i]){
                continue;
            }
           
            if(nums[i]+1==nums[i+1]){

                j++;
                maxLen=max(maxLen,j);

                
            }else{
                j=1;
            }
           
        }
        
           
        return maxLen;
    }
};
