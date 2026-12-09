class Solution {
public:
    int maxArea(vector<int>& heights) {
        set<int,greater<int>> maxArea;
        int best=0;
        int left =0;
        int right=heights.size()-1;
        while(left<right){
            if(heights[left]<heights[right]){
                 int width=right-left;
            int h=min(heights[left],heights[right]);
            int area=width*h;
            maxArea.insert(area);
                left++;
                continue;
            }
            int width=right-left;
            int h=min(heights[left],heights[right]);
            int area=width*h;
            int a=max(best,area);
            maxArea.insert(a);
            
            right--;
            

        }
        int biggest = *maxArea.begin();
        return biggest;
    }
};
