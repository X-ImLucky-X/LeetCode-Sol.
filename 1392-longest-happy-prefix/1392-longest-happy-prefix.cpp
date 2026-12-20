class Solution {
public:
    string longestPrefix(string s) {
        vector<int> lps(s.size(),0);
        int i=1;
        int j=0;
        while(i<s.size()){
            if(s[i]==s[j]){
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
        return s.substr(0, lps[s.size()-1]);
    }
};