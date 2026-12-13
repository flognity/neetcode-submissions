class Solution {
public:
    int maxTurbulenceSize(vector<int>& arr) {
        int maxTurbulentSize = 1;
        int arrSize = (int)arr.size();
        int iL = 0;

        for(int iR = 1; iR < arr.size(); ++iR) {
            // base case: can't be turbulent
            if(arr[iR - 1] == arr[iR]) {
                iL = iR;
            } else if( iR > 1) { // can be turbulent but needs extra checking

                if( arr[iR - 1] > arr[iR - 2] 
                &&  arr[iR] > arr[iR - 1] ) {
                    // next element must be less than previous, so
                    // reset iL to try again
                    iL = iR - 1;
                } 
                else if ( arr[iR - 1] < arr[iR - 2]
                     &&   arr[iR] < arr[iR - 1] ) {
                    // next elemnet must be larger than previous, so
                    // reset iL to try again
                    iL = iR - 1;
                }
            }

            maxTurbulentSize = std::max<int>(maxTurbulentSize, iR - iL + 1);
        }

        return maxTurbulentSize;
    }
};