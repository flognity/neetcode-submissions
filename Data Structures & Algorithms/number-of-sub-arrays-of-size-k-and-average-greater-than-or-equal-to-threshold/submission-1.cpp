class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        // multiply theshold by k to avoid division in every step of the loop;
        // this way we compare to a sum instead of an average
        threshold *= k;
        int count = 0;
        int currSum = 0;
        for(int i = 0; i < arr.size(); ++i) {
            if(i >= k) {
                // remove first element of the sliding window
                currSum -= arr[i - k];
            }

            // add to sum
            currSum += arr[i];

            if (i >= k - 1 && currSum >= threshold) {
                ++count;
            }
        }

        return count;
    }
};