class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int count = 0;
        float currAvg = 0;
        for(int i = 0; i < arr.size(); ++i) {
            if(i >= k) {
                // remove first element of the sliding window
                currAvg -= (float)arr[i - k] / (float)k;
            }

            // add to average
            currAvg += (float)arr[i] / (float)k;

            if (i >= k - 1 && currAvg >= threshold) {
                ++count;
            }
        }

        return count;
    }
};