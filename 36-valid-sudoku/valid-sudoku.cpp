class Solution {
public:
    bool isValidSudoku(vector<vector<char>>&board){
       //step 1 row validity check
       for(int row = 0;row<9;row++){
        unordered_set<char>seen;
        for(int i=0;i<9;i++){
            if(board[i][row] == '.')continue;
            if(seen.count(board[i][row]))return false;
            seen.insert(board[i][row]);
        }
       }
       //step 2 column validity check
       for(int col=0;col<9;col++){
        unordered_set<char>seen;
        for(int j=0;j<9;j++){
            if(board[col][j]=='.')continue;
            if(seen.count(board[col][j]))return false;
            seen.insert(board[col][j]);
        }
       }
       //step 3 3*3 matrix validity check
       for(int mat=0;mat<9;mat++){
        unordered_set<char>seen;
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                int row = (mat/3)*3+i;
                int col = (mat%3)*3+j;
                if(board[row][col] == '.')continue;
                if(seen.count(board[row][col]))return false;
                seen.insert(board[row][col]);
            }
        }
       }
       return true;
    }
};