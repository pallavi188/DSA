class Solution {
public:
   
    int longestCommonSubsequence(string text1, string text2) {
       int n = text1.size();
       int m = text2.size();
       vector<int>prev(m+1,0),cur(m+1,0);
      
       for(int idx1=1;idx1<=n;idx1++){
        for(int idx2=1;idx2<=m;idx2++){
            if(text1[idx1-1] == text2[idx2-1]) cur[idx2] = 1 + prev[idx2-1];
            else 
            cur[idx2] = max(prev[idx2],cur[idx2-1]);
        }
         prev = cur;
       }
       return prev[m];
    }
};