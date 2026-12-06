class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();

        vector<int> res(n,1);

        int pre=1;
       int suf=1;
        for(int i=0;i<n;i++){
           res[i]=pre;
            pre=pre*nums[i];
            

        } 
        for(int j=n-1;j>=0;j--){
           res[j]=res[j]*suf;
             suf=suf*nums[j]; 
        }   
       
       

        return res;

    }
};
