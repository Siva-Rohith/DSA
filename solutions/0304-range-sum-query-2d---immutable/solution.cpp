class NumMatrix {
public:
    vector<vector<int>> mat;

    NumMatrix(vector<vector<int>>& matrix) {
        int col = matrix[0].size();
        int  row= matrix.size();
        // printf("%d %d",n,m);
        for(int i = 0 ; i < row ; i++ ){
            for(int j = 1 ; j < col ; j++){
                matrix[i][j] += matrix[i][j-1];
            }
        }
        mat = matrix;
        for(int i = 1 ; i < row ; i++){
            for(int j = 0 ; j < col ; j++){
                // mat[i][j] = matrix[i][j] + matrix[i][j-1];
                mat[i][j] = mat[i-1][j] + mat[i][j];
            }
        }

        for(int i = 0 ; i < row ; i++){
            for(int j = 0 ; j < col ; j++){
                printf("%d ",mat[i][j]);
            }

            println("");
        }
        
        
        
        
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int sum = mat[row2][col2];

    if(row1 > 0)
        sum -= mat[row1 - 1][col2];

    if(col1 > 0)
        sum -= mat[row2][col1 - 1];

    if(row1 > 0 && col1 > 0)
        sum += mat[row1 - 1][col1 - 1];

    return sum;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */
