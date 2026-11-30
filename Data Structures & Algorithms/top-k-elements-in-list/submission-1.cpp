class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> count;
        for(int num: nums){
            count[num]++;
        }
        vector<pair<int,int>> arr;
        vector<int>  result;
        unordered_map<int,int>::iterator iter;
        for(iter=count.begin();iter!=count.end();++iter)   {
           arr.push_back({iter->second,iter->first});

         }
         sort(arr.rbegin(), arr.rend());
         
         for(int i=0;i<k;i++){
            result.push_back(arr[i].second);
            
         }
    return result;
    }
    
};
