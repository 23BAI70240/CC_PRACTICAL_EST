class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int ans=0;
        for (int i=0;i<heights.size();i++){
            int sum=0;
            for (int k=i+1;k<heights.size();k++){
                if (heights[k]>=heights[i]){
                    sum+=heights[i];
                }
                else{
                    break;
                }
            }
            for (int l=i;l>=0;l--){
                if (heights[l]>=heights[i]){
                    sum+=heights[i];
                }
                else{
                    break;
                }
            }
            ans=max(ans,sum);
        }
        return ans;
    }
};