class Solution {
public:
    int trap(vector<int>& height) {
        int trap=0;
        int res=0;
        if (height.empty()) return 0;
        map<int,int> maxLeft;
        map<int,int> maxRight;
        maxLeft[0]=height[0];
        maxRight[height.size()-1]=height[height.size()-1];
        for(int i=1;i<height.size();i++){
            maxLeft[i]= max(maxLeft[i-1],height[i]);
        }
        for(int i=height.size()-2;i>=0;i--){
            maxRight[i]= max(maxRight[i+1],height[i]);
        }
        for(int i=0;i<height.size();i++){
            trap=min(maxLeft[i],maxRight[i])-height[i];
            res+=trap;
        }
        return res;
    }
};
