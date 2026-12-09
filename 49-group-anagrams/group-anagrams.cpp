class Solution {
public:
    string generateWord(string &word){
        vector<int>arr(26,0);
        for(char &ch : word){
            arr[ch-'a']++;
        }
        string newWord = "";
        for(int i=0;i<26;i++){
            int freq = arr[i];
            if(freq>0){
                newWord += string(freq,i + 'a');
            }
        }
        return newWord;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
         int n =strs.size();
         unordered_map<string,vector<string>>mp;
         vector<vector<string>>ans;
         for(int i=0;i<n;i++){
            string word = strs[i];
            string new_word = generateWord(word);
            mp[new_word].push_back(word);
         }
         for(auto &it:mp){
            ans.push_back(it.second);
         }
         return ans;
    }
};