#include <vector>

using namespace std;

class Solution {
public:
    int minNumberOperations(vector<int>& target) {
        int size = target.size();
        int result = 0;
        
        if (size == 0) {
            return 0;
        }

        result += target[0];
        
        for (int i=1; i<size; i++) {
            if (target[i] > target[i-1]) {
                int count = target[i] - target[i-1];

                result += count;

            }
        }
        return result;

    }
};

