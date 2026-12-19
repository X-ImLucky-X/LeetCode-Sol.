
class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        unordered_map<int,int> mp;
        int left=0;
        int right=0;
        int res=0;
        int sum=0;
        for(right=0;right<nums.size();right++){
            sum+=nums[right];
            if(sum==goal){
                res++;
            }
            if(mp.find(sum-goal)!=mp.end()){
                res+=mp[sum-goal];
            }
            mp[sum]++;
        }
        return res;
    }
};
