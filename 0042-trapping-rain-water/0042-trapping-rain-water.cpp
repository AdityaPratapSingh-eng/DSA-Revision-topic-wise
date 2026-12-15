class Solution {
public:
    int trap(vector<int>& height) {
        int n= height.size();
        vector<int>leftMax(n,-1);
        vector<int>rightMax(n,-1);
       leftMax[0]= height[0];

        for(int i=1; i<n; i++){
            leftMax[i]= max(leftMax[i-1], height[i]);
        }
        rightMax[n-1]= height[n-1];
        for(int i=n-2; i>=0; i--){
            rightMax[i]= max(rightMax[i+1], height[i]);
        }
        int ans=0;
        for(int i=0; i<n; i++){
           int left= leftMax[i];
           int right= rightMax[i];
            if(left>0  && right >0){
                ans+= min(left, right)- height[i];
            }
        }
         return ans;
    }
};