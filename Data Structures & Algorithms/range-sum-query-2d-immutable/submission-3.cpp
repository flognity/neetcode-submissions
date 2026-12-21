class NumMatrix {
public:
    NumMatrix(vector<vector<int>>& matrix) {
        size_t rowSize = matrix.size();
        size_t colSize = matrix[0].size();
        m_prefixSum.resize(rowSize, vector<int>(colSize));
        for(size_t r = 0; r < rowSize; ++r) {
            int sum = 0;
            for(size_t c = 0; c < colSize; ++c) {
                sum += matrix[r][c];
                if(r == 0)
                    m_prefixSum[r][c] = sum;
                else 
                    m_prefixSum[r][c] = sum +  m_prefixSum[r - 1][c];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int sum = 0;

        sum = m_prefixSum[row2][col2];
        if(row1 > 0) {
            sum -= m_prefixSum[row1 - 1][col2];
            if(col1 > 0) {
                sum += m_prefixSum[row1 - 1][col1 - 1];
            }
        }
        
        if(col1 > 0)
            sum -= m_prefixSum[row2][col1 - 1];

        return sum;
    }
private:
    std::vector<std::vector<int>> m_prefixSum;
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */