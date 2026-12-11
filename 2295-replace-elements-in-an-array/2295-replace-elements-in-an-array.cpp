class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int> mpp;
        for(int i=0; i<n; i++) mpp[nums[i]]=i;

        for(auto x:operations) {
            nums[mpp[x[0]]] = x[1];
            mpp[x[1]]=mpp[x[0]];
        }

        return nums;
    }
};