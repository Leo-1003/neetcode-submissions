class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0; i<9;i++){
            unordered_set<int> row, col;
            for(int j=0; j<9; j++) {
                if(isdigit(board[i][j])) {
                    if(row.count(board[i][j])) {
                        return false;
                    }
                    row.insert(board[i][j]);
                }
                if(isdigit(board[j][i])) {
                    if(col.count(board[j][i])) {
                        return false;
                    }
                    col.insert(board[j][i]);
                }
            }
        }
        vector<unordered_set<int>> box(9);
        for(int i=0; i<9; i++) {
            for(int j=0; j<9; j++) {
               if(isdigit(board[i][j])) {
                    if(box[i/3+(j/3)*3].count(board[i][j])) {
                        return false;
                    }
                    box[i/3+(j/3)*3].insert(board[i][j]);
                } 
            }
        }
        return true;
    }
};
