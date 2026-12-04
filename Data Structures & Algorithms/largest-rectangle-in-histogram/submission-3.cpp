class Solution {
   public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();

        vector<int> r(n, n), l(n, -1);

        stack<pair<int,int>> s1;
        // right small
        for (int i = 0; i < n; i++) {
            if (s1.empty()) {
                s1.push({heights[i],i});
            }else{
                while(!s1.empty()&&heights[i]<s1.top().first){
                    r[s1.top().second]=i;
                    s1.pop();
                }
                s1.push({heights[i],i});
            }
        }

        stack<pair<int,int>> s2;
        // left small
        for(int i=n-1;i>=0;i--){
            if(s2.empty()){
                s2.push({heights[i],i});
            }else{
                while(!s2.empty()&&s2.top().first>heights[i]){
                    l[s2.top().second]=i;
                    s2.pop();
                }
                s2.push({heights[i],i});
            }
        }

        int max_area=0;
        for(int i=0;i<n;i++){
            int rWidth = r[i]-1;
            int lWidth = l[i]+1;
            int height = heights[i];
            int width = rWidth-lWidth+1;

            int area=height*width;
            max_area=max(max_area,area);
        }
        return max_area;
    }
};
