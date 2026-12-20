class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        nums.erase(
            remove_if(nums.begin(),nums.end(),[](int x){
                return x<=0;
            }),
            nums.end()
        );
        sort(nums.begin(),nums.end());
        int start=1;
        for(int x:nums){
            if(x==start){
                start++;
            }else if(x>start){
                return start;
            }
        }
        return start;
    }
};