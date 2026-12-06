class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n= nums.size();
        long long ps=0;

        for(int a: nums){
            ps+=a;
        }
        if(ps==k)return {};

        if(ps<k)return nums;

         sort(nums.begin(), nums.end());
         ps=0;
         bool hit = false;
         for(int i=0; i<n; i++){
             ps+= nums[i];
             if(ps==k){
                hit= true;
            // esa element search karo jo current se strictly greater ho 
                int validIdx= upper_bound(nums.begin()+i+1, nums.end(), nums[i])- nums.begin();
                if(validIdx==n)break;
                else{
                     swap(nums[i], nums[validIdx]);
                     return nums;
                }
             }
         }
         if(!hit)return nums;
         sort(nums.begin(), nums.end(), greater<int>());
         ps=0;
         for(int i=0; i<n; i++){
            ps+= nums[i];
            if(ps==k){
                int validIdx = -1;

for (int j = i + 1; j < n; j++) {
    if (nums[j] < nums[i]) {
        validIdx = j;
        break;
    }
}
    
                if(validIdx==-1)return {};
                swap(nums[i], nums[validIdx]);
                break;
            }
         }
         return nums;
    }
};