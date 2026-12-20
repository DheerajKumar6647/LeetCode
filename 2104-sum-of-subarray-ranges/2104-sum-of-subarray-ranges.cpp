class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        for(int i=0; i<n-1; i++){
            int mx = nums[i];
            int mn = nums[i];
            for(int j=i+1; j<n; j++){
                mx = max(mx , nums[j]);
                mn = min(mn , nums[j]); 
                ans += 1LL*(mx - mn);  
            }
            
        }
        return ans;
    }
};