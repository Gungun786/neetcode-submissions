class Solution {
public:
    bool isvalid(vector<vector<char>>& board) {
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){

                if(board[i][j]=='.')continue;

                char ch=board[i][j];

                for(int k=0;k<9;k++){

                    if(k!=j && board[i][k]==ch)
                        return false;

                    if(k!=i && board[k][j]==ch)
                        return false;

                    int row=3*(i/3)+k/3;
                    int col=3*(j/3)+k%3;

                    if((row!=i || col!=j) && board[row][col]==ch)
                        return false;
                }
            }
        }
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        return isvalid(board);
    }
};