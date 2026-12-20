class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>mp;
        int n  = limits.size();
        for(int i=0;i<n;i++){
            char a = chars[i];
            mp[a]= limits[i];
        }
        int m = word.size();
        int result = 0;
        for(int i=0;i<m;i++){
            if(mp.find(word[i])!=mp.end()){
                if(mp[word[i]]>0){
                    result+=1;
                    mp[word[i]]--;
                }
            }  
        }
        return result;
    }
};