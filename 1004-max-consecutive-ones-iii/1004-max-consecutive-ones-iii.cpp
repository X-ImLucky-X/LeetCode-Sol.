class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
        int zeros=0;
        int mxlen=0;
        int i=0;
        for(int j=0;j<n;j++){
            if(nums[j]==0){
                zeros++;
            }
            while(zeros>k){
                if(nums[i]==0){
                    zeros--;
                }
                i++;
            }
            mxlen=max(mxlen,j-i+1);
        }
        return mxlen;
    }
};