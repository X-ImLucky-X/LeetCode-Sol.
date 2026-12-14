class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0)return 0;
        unordered_set<int> set;
        for(int i:nums){
            set.insert(i);
        }
        int res=1;
        for(int x:set){
            if(set.find(x-1)==set.end()){
                int curr=1;
                int it=x;
                while(set.find(it+1)!=set.end()){
                    curr++;
                    it++;
                }
                res=max(res,curr);
            }
        }
        return res;
    }
};