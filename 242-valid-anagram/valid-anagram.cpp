class Solution {
public:
    bool isAnagram(string s, string t) {
       int n = s.length();
       int m = t.length();
       if(n != m) return false;
       vector<int>arrS(26,0);
       vector<int>arrT(26,0);
       for(int i=0;i<n;i++){
        arrS[s[i]-'a']++;
       }
       for(int j=0;j<m;j++){
        arrT[t[j]-'a']++;
       }
       for(int i=0;i<26;i++){
        if(arrS[i] != arrT[i])return false;
       }
       return true;
    }
};