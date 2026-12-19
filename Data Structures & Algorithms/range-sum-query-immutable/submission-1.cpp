class NumArray {
public:
    NumArray(vector<int>& nums) {
        int sum = 0;
        for(int i: nums) {
            sum += i;
            m_prefixSum.push_back(sum);
        }
    }
    
    int sumRange(int left, int right) {
        if(left > 0)
            return m_prefixSum[right] - m_prefixSum[left - 1];
        else
            return m_prefixSum[right];
    }
private:
    std::vector<int> m_prefixSum;
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */