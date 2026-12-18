class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int row[9] = {0};
        int col[9] = {0};
        int square[9] = {0};

        int n = board.size();
        for(int r=0;r<n;r++){
            for(int c=0;c<n;c++){
                if(board[r][c] == '.'){
                    continue;
                }
                int val = (board[r][c]) - '1';
                int x = (r/3) * 3 + c / 3;
                int mask = (1<<val);
                if((row[r] & (1<<val)) || (col[c] & 1<<val) || (square[x] & (1<<val))){
                    return false;
                }

                row[r] |=mask;
                col[c] |=mask;
                square[x] |=mask;
            }
        }

        return true;
    }
};
