class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
         unordered_set<char> r;
         unordered_set<char> c;
        for(int i = 0 ; i < 9 ; i++){
            for(int j = 0 ; j < 9 ; j++){
                if(r.contains(board[i][j]) && board[i][j] != '.') return false;
                if(c.contains(board[j][i]) && board[j][i] != '.') return false;
                r.insert(board[i][j]);
                c.insert(board[j][i]);
            }
            r.clear();
            c.clear();
        }
        unordered_set<char> box;
        for(int i = 0 ; i < 9 ; i+=3){
            for(int j = 0 ; j < 9 ; j+=3){
                for(int k = i ; k < i+3 ; k++){
                    for(int l = j ; l < j+3 ; l++){
                        if(box.contains(board[k][l]) && board[k][l] != '.') return false;
                        box.insert(board[k][l]);
                    }
                }
                box.clear();
            }
        }

        return true;
    }
};
