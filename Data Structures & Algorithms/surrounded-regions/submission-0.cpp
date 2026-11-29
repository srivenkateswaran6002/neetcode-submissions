class Solution {
public:
    void solve(vector<vector<char>>& board) {
        if (board.size() <= 2 || board[0].size() <= 2){
            return;
        }
        for (int i = 1 ; i < board.size() - 1 ; i++){
            for (int j = 1 ; j < board[0].size() - 1; j++ ){
                if(board[i][j] == 'O') board[i][j] = 'X';
            }
        }
    }
};
