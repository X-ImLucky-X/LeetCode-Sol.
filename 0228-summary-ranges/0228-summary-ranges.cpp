class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        int n=nums.size();
        vector<string> res;
        if(n==0)return res;

        for(int i=0;i<n;i++){
            int temp=nums[i];
            int j=i;
            while(j+1<n && nums[j]+1==nums[j+1]){
                j++;
            }
            if(nums[j]!=temp){
                res.push_back(to_string(temp)+"->"+to_string(nums[j]));
            }else{
                res.push_back(to_string(nums[j]));
            }
            i=j;
        }
        return res;
    }
};