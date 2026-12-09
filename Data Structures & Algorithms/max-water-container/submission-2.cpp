class Solution {
public:
    int maxArea(vector<int>& heights) {
        set<int,greater<int>> maxArea;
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
            maxArea.insert(area);
            
            right--;
            

        }
        int biggest = *maxArea.begin();
        return biggest;
    }
};
