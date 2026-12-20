
class Solution {
public:
    string shortestPalindrome(string s) {
        string rev=s;
        reverse(rev.begin(),rev.end());
        string temp=s+'#'+rev;
        int i=1;
        int j=0;
        vector<int> lps(temp.size(),0);
        while(i<temp.size()){
            if(temp[i]==temp[j]){
                j++;
                lps[i]=j;
                i++;
            }else{
                if(j==0){
                    lps[i]=0;
                    i++;
                }else{
                    j=lps[j-1];
                }
            }
        }
        int count=lps.back();
        return string(s.rbegin(), s.rend()).substr(0, s.length() - count) + s;
    }
};
