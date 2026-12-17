class Solution {
private:
    bool check(vector<int>& nums,int maxm,int mid){
        int sum=0;
        for(int num:nums){
            sum+=(num-1)/mid;
            if(sum>maxm){
                return false;
            }
        }
        return true;
    }
public:
    int minimumSize(vector<int>& nums, int maxOperations) {
        int low=1;
        int high=*max_element(nums.begin(),nums.end());
        int ans=high;
        while(low<=high){
            int mid=low+((high-low)/2);
            if(check(nums,maxOperations,mid)){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
};