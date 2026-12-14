class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> outPair = {1, (int)numbers.size()};
        while (outPair[0] < outPair[1]) {
            if ((numbers[outPair[0] - 1] + numbers[outPair[1] - 1]) > target)
                --outPair[1];
            else if ((numbers[outPair[0] - 1] + numbers[outPair[1] - 1]) < target)
                ++outPair[0];
            else
                break;
        }
        return outPair;
    }
};
