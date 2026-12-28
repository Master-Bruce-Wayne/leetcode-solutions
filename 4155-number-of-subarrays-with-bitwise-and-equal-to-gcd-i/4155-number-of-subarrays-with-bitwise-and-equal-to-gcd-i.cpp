class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        map<pair<int,int>,int> prev;
        long long n=nums.size(), ans=0;
        prev[{nums[0],nums[0]}]++;  // ans++;

        for(int i=1 ;i<n; i++) {
            map<pair<int,int>,int> next;
            next[{nums[i],nums[i]}]++;  // ans++;

            for(auto it:prev) {
                int g=it.first.first, a=it.first.second, cnt=it.second;
                if(g==a)  ans+=cnt;
                next[{__gcd(g,nums[i]), a&nums[i]}]+=cnt;
            }

            prev=next;
        }

        for(auto it:prev) {
            int g=it.first.first, a=it.first.second, cnt=it.second;
            if(g==a)  ans+=cnt;
        }

        return ans;

    }
};