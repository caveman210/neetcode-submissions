class Solution {
public:
    bool isValidRow(vector<vector<char>>& board){
        int r = 0;
        while(r < board.size()){
            unordered_map<char, int> row;
            for(int j=0; j<board[0].size(); j++){
                row[board[j][r]]++;
            }
            for(auto it: row){
                if(it.second > 1 && it.first != '.'){
                    return false;
                }
            }
            r++;
        }
        return true;
    }

    bool isValidCol(vector<vector<char>>& board){
        int r = 0;
        while(r < board.size()){
            unordered_map<char, int> row;
            for(int j=0; j<board[0].size(); j++){
                row[board[r][j]]++;
            }
            for(auto it: row){
                if(it.second > 1 && it.first != '.'){
                    return false;
                }
            }
            r++;
        }
        return true;
    }

    bool isValidSub(vector<vector<char>>& board){
        for(int i=0; i<9; i=i+3){
            for(int j=0; j<9; j=j+3){
                unordered_map<char, int> row;
                for(int k = i; k<i+3; k++){
                    for(int l = j; l<j+3; l++){
                        row[board[k][l]]++;
                    }
                }
                for(auto it: row){
                    if(it.second > 1 && it.first != '.'){
                        return false;
                    }
                }
            }
        }
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        if(isValidSub(board) && isValidRow(board) && isValidCol(board)){
            return true;
        }
        return false;
    }
};
