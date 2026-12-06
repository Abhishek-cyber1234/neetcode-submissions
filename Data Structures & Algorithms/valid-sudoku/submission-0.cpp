class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
       
    unordered_set<char> row[9];
    unordered_set<char> col[9];
    unordered_set<char> boxs[9];

   
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                 int boxIndex = (i / 3) * 3 + (j / 3);
               char val=board[i][j];
                if(val=='.'){
                    continue;
                }
                if(!row[i].insert(val).second ){
                    return false;
                }
                if(!col[j].insert(val).second ){
                    return false;
                }
                if(!boxs[boxIndex].insert(val).second){
                    return false;
                }
               
            }
        }
        return true;
    }
};
