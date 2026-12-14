class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> pref;
        int count=0;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            if(sum==k){
                count++;
            }
            if(pref.count(sum-k)){
                count+=pref[sum-k];
            }
            pref[sum]++;
        }
        return count;

    }
};