class Solution {
public:
     int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        vector<int>left(n);
        vector<int>right(n);
        stack<int>s;
        for(int i=n-1;i>=0;i--){
            while(!s.empty() &&heights[s.top()]>=heights[i]){
                s.pop();
            }
            right[i]=s.empty()?n:s.top();
            s.push(i);

        }
        while(!s.empty()){
            s.pop();
        }
          for(int i=0;i<n;i++){
            while(!s.empty() &&heights[s.top()]>=heights[i]){
                s.pop();
            }
            left[i]=s.empty()?-1:s.top();
            s.push(i);

        }
        int ans=0;
        for(int i=0;i<n;i++){
            ans=max(ans,heights[i]*(right[i]-left[i]-1));
        }
        return ans;
     }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<int>heights(n,0);
        int result=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++ ){
                if(matrix[i][j]=='0'){
                    heights[j]=0;
                }
                else{
                    heights[j]+=1;
                }
            }
           result=max(result, largestRectangleArea(heights));
        }
    return result;
        
    }
};