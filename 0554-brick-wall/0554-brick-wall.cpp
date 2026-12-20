class Solution {
public:
    int leastBricks(vector<vector<int>>& wall) {
        int n=wall.size();
        unordered_map<long long,int> mp;
        for(auto& c:wall){
            long long sum=0;
            for(int i = 0; i < c.size() - 1; i++){
                sum += c[i];
                mp[sum]++;
            }
        }
        int maxm=0;
        for(auto& v:mp){
            maxm=max(maxm,v.second);
        }
        return n-maxm;
    }
};