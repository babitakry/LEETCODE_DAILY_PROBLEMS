//3964. Minimum Lights to Illuminate a Road

#include<vector>
using namespace std;

// TLE: O(n^2) solution
class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();
        vector<int> visible(n, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                for (int j = left; j <= right; j++) {
                    visible[j] = 1;
                }
            }
        }

        int count = 0;

        for (int i = 0; i < n; i++) {
            if (visible[i] == 0) {
                count++;
                i += 2;
            }
        }

        return count;
    }
};

// Accepted: O(n) solution

class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();
        vector<int> visible(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                visible[left]++;
                visible[right + 1]--;
            }
        }

        for (int i = 1; i < n; i++) {
            visible[i] += visible[i - 1];
        }

        int count = 0;

        for (int i = 0; i < n; i++) {
            if (visible[i] == 0) {
                count++;
                i += 2;
            }
        }

        return count;
    }
};