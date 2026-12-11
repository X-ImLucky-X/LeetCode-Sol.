class Solution {
private:
    void merge(vector<int>& nums,int low,int mid,int high,int& revCount){
        int j=mid+1;
        for(int i=low;i<=mid;i++){
            while(j<=high && nums[i]>2LL*nums[j]){
                j++;
            }
            revCount+=j-(mid+1);
        }

        int size=high-low+1;
        vector<int> temp(size,0);
        int left=low;
        int right=mid+1;
        int k=0;
        while(left<mid+1 && right<high+1){
            if(nums[left]<nums[right]){
                temp[k++]=nums[left++];
            }else{
                temp[k++]=nums[right++];
            }
        }
        while(left<mid+1){
            temp[k++]=nums[left++];
        }
        while(right<high+1){
            temp[k++]=nums[right++];
        }
        int m=0;
        for(int i=low;i<high+1;i++){
            nums[i]=temp[m++];
        }
    }
    void mergeSort(vector<int>& nums,int low,int high,int& revCount){
        if(low>=high)return;
        int mid=low+((high-low)/2);
        mergeSort(nums,low,mid,revCount);
        mergeSort(nums,mid+1,high,revCount);
        merge(nums,low,mid,high,revCount);
    }
public:
    int reversePairs(vector<int>& nums) {
        int revCount=0;
        mergeSort(nums,0,nums.size()-1,revCount);
        return revCount;
    }
};