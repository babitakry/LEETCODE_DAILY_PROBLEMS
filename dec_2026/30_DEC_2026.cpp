// 2053. Kth Distinct String in an Array

#include <vector>
#include <string>
#include <map>
using namespace std;    

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string, int> mpp;

        for (int i = 0; i < arr.size(); i++) {
            mpp[arr[i]]++;
        }

        int cnt = 0;
        string ans = "";
        for (int i = 0; i < arr.size(); i++) {
            int freq = mpp[arr[i]];
            if (freq == 1) {
                cnt++;
                if (cnt == k) {
                    ans = arr[i];
                }
            }
        }

        return ans;
    }
};