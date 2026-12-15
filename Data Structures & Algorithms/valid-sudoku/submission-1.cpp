class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
            unordered_map<char,unordered_set<int>> box;
    unordered_map<char,unordered_set<int>> col;
    for(int i=0;i<9;i++){
        unordered_set<char> row;
        for(int j=0;j<9;j++){
            if(board[i][j]=='.'){
                continue;
            }
            char d= board[i][j];
            if(row.count(d)){
                return false;
            }
            if(col[d].count(j)){
               return false;
            }
            if(box[d].count((i/3)*3 + (j/3))){
                return false;
            }
            row.insert(d);
            col[d].insert(j);
            box[d].insert((i/3)*3+(j/3));
        }
    }
    return true;
    }
    };