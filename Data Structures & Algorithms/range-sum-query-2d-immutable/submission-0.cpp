class NumMatrix {
public:
    vector<vector<int>> matSum;
    NumMatrix(vector<vector<int>>& matrix) {
        matSum.resize(matrix.size()+1,vector<int>(matrix[0].size()+1,0));
        for(int i=0;i<matrix.size();i++)
        {
            int prefix=0;
            for(int j=0;j<matrix[i].size();j++)
            {
                prefix+=matrix[i][j];
                int above=matSum[i][j+1];
                matSum[i+1][j+1]=prefix+above;
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int bottomRight=matSum[row2+1][col2+1];
        int above=matSum[row1][col2+1];
        int left=matSum[row2+1][col1];
        int topLeft=matSum[row1][col1];
        return bottomRight-above-left+topLeft;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */