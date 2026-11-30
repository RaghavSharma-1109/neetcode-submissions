class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<char,set<vector<int>>> seen;
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                vector<int> temp;
                if(board[i][j] == '.'){
                    continue;
                }
                char d=board[i][j];
                for(const vector<int>& v: seen[d]){
                    if(v[0]==i or v[1]==j or v[2] ==(i/3)*3+(j/3)){
                        return false;
                    }
                }
                temp.push_back(i);
                temp.push_back(j);
                temp.push_back(((i/3)*3+(j/3)));
                seen[d].insert(temp);
            }
        }
        return true;
        }
        
    };