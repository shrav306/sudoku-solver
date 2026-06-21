class Solution {
public:
    void solveSudoku(vector<vector<char>>& board) {
        solveBoard(board);
    }

private:
    bool solveBoard(vector<vector<char>>& board) {
        for (int row = 0; row < 9; row++) 
        {
            for (int col = 0; col < 9; col++) 
            {
                if (board[row][col] == '.') {
                    for (char digit = '1'; digit <= '9'; digit++) 
                    {
                        if(ok(board, row, col, digit)){
                            board[row][col] = digit;
                            if(solveBoard(board)) return true;
                            board[row][col] = '.';
                        }
                    }
                    return false;
                }
            }
        }
        return true;
    }

    bool ok(vector<vector<char>>& board, int row, int col, char digit) {
        for (int k = 0; k < 9; k++) 
        {
            if(board[row][k] == digit || board[k][col] == digit){ 
                return false;
            }
            if (board[3 * (row / 3) + k / 3][3 * (col / 3) + k % 3] == digit){
                return false;
            }
        }
        return true;
    }
};
