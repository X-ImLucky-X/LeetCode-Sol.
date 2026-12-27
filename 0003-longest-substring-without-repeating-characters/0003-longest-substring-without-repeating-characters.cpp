class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> mp;
        int left=0;
        int right=left;
        int n=s.size();
        int res=0;
        while(right<n){
            while(mp.find(s[right])!=mp.end()){
                mp.erase(s[left]);
                left++;
            }
            mp.insert(s[right]);
            res=max(res,right-left+1);
            right++;
        }
        return res;
    }
};