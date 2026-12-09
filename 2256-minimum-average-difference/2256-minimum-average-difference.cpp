class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int> pref(n), suff(n+1,0);

        long long sum1=0,sum2=0;
        for(int i=0; i<n; i++) {
            sum1+=nums[i]; sum2+=nums[n-i-1];
            pref[i]=sum1/(i+1); suff[n-i-1] = sum2/(i+1);
        }

        int ans=1e9; int ind=-1;
        for(int i=0; i<n; i++) {
            int d=abs(pref[i]-suff[i+1]);
            if(d<ans) {
                ind=i; ans=d;
            } 
        }

        return ind;
    }
};