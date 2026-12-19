class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();
        vector<vector<bool>> isZero(rows, vector<bool>(cols, false));
        for(int r = 0; r < rows; r++){
            for(int c = 0; c < cols; c++){
                if(!matrix[r][c]){
                    isZero[r][c] = true;
                }
            }
        }
        for(int r = 0; r < rows; r++){
            for(int c = 0; c < cols; c++){
                if(!matrix[r][c] && isZero[r][c]){
                    for(int i = 0; i < rows; i++){
                        matrix[i][c] = 0;
                    }
                    for(int i = 0; i < cols; i++){
                        matrix[r][i] = 0;
                    }
                }
            }
        }
    }
};