class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int row = matrix.size();
        int col = matrix[0].size();

        vector<vector<int>>transpose (col, vector<int>(row,0));
        for(int i=0; i<col; i++){
            for(int j=0; j<row; j++){
                transpose[i][j] = matrix[j][i];
            }
        }

        for(int i= 0; i<col; i++){
            reverse(transpose[i].begin(),transpose[i].end());
        }
           matrix = transpose;
    }
};