class Solution {
private:
    bool isValid(vector<int>& nums,int mid,int k){
        int count=1;
        int currsum=0;
        for(int num:nums){
            currsum+=num;
            if(currsum>mid){
                count++;
                currsum=num;
                if(count>k)return false;
            }
        }
        return true;
    }
public:
    int splitArray(vector<int>& nums, int k) {
        int low=*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0LL);
        int ans=-1;
        while(low<=high){
            int mid=low+((high-low)/2);
            if(isValid(nums,mid,k)){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
};