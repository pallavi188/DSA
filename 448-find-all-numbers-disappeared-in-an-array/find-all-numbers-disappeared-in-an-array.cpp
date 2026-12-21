class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int>res;
        unordered_set<int>st;
        st.insert(nums.begin(),nums.end());
        int j=1;
        while(j <= nums.size()){
            if(st.find(j) == st.end()){
                res.push_back(j);
            }
            j++;
        }
        return res;
    }
};