class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<int>v(nums.size());
        for(int i=0;i<nums.size();i++){
            v[i]=abs(nums[i]);
        }
        sort(v.rbegin(),v.rend());
        return (long long)v[0]*v[1]*1e5;
    }
};