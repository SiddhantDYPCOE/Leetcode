class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int n = arr.size();
        int lastIdx = n - 1;
        int possZeroDups = 0;

        for (int i = 0; i <= lastIdx-possZeroDups; i++) {
            if (arr[i] == 0) {
                if (i == lastIdx - possZeroDups) {
                    arr[lastIdx]=0;
                    lastIdx -= 1;
                    break;
                }

                possZeroDups++;
            }
        }
        int newLastIdx=lastIdx-possZeroDups;
        for (int i = newLastIdx; i >= 0; i--) {
            if (arr[i] == 0) {
                arr[i+possZeroDups] = 0;
                possZeroDups--;
                arr[i+possZeroDups]=0;
            } else {
               arr[i+possZeroDups]=arr[i];
            }
        }
    }
};