class Solution {
private:
    int check(vector<int>& nums,int mid){
        int sum=0;
        for(int x:nums){
            sum+=ceil((double)x/mid);
        }
        return sum;
    }
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int maxm=*max_element(nums.begin(),nums.end());
        int l=1;
        int r=maxm;
        int ans=-1;
        while(l<=r){
            int mid=l+((r-l)/2);
            if(check(nums,mid)<=threshold){
                ans=mid;
                r=mid-1;
            }else{
                l=mid+1;
            }
        }
        return ans;
    }
};