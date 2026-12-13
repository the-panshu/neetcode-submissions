class Solution {
private:
    bool validBox(vector<vector<char>>& board,int sr, int er, int sc, int ec){
        unordered_set<char>seen;

        for(int i=sr; i<=er; i++){
            for(int j=sc; j<=ec; j++){
                if(board[i][j]=='.')continue;
                if(seen.find(board[i][j])!=seen.end())return false;
                seen.insert(board[i][j]);
            }
        }
        return true;
    }
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int row=0 ; row<9 ; row++){
            unordered_set<char>seen;
            for(int i=0 ; i<9 ; i++){
                if(board[row][i]=='.')continue;
                if(seen.find(board[row][i])!=seen.end())return false;
                seen.insert(board[row][i]);
            }
        }
        for(int col=0 ; col<9 ; col++){
            unordered_set<char>seen;
            for(int i=0 ; i<9 ; i++){
                if(board[i][col]=='.')continue;
                if(seen.find(board[i][col])!=seen.end())return false;
                seen.insert(board[i][col]);
            }
        }
        for(int sr=0 ; sr<9 ; sr+=3){
            int er=sr+2;

            for(int sc=0 ; sc<9 ; sc+=3){
                int ec=sc+2;
                if(!validBox(board,sr,er,sc,ec))return false;
            }
        }
        return true;
    }
};
