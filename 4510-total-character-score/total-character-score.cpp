class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>mp;
        for(auto x:word)mp[x]++;
        int ans=0;
        for(int i=0;i<chars.size();i++){
            if(mp.find(chars[i])!=mp.end()){
                ans+=min(mp[chars[i]],limits[i]);
            }
        }
        return ans;
    }
};