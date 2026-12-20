class NumMatrix {
public:
    NumMatrix(vector<vector<int>>& matrix) {
        m_prefixSum.resize(matrix.size());
        for(size_t i = 0; i < matrix.size(); ++i) {
            int sum = 0;
            for(size_t j = 0; j < matrix[i].size(); ++j) {
                sum += matrix[i][j];
                m_prefixSum[i].push_back(sum);
            }
        }
        
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int sum = 0;

        while (row1 <= row2) {
            if(col1 > 0)
                sum += m_prefixSum[row1][col2] - m_prefixSum[row1][col1 - 1];
            else
                sum += m_prefixSum[row1][col2];
            ++row1;
        }

        return sum;
    }
private:
    std::vector<vector<int>> m_prefixSum;
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */