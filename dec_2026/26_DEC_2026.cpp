// 3842. Toggle Light Bulbs

#include<vector>
#include<unordered_map>
using namespace std;    

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mpp;


        for(auto bulb: bulbs){
            mpp[bulb] = !mpp[bulb];
        }

        vector<int> ans;
        for(auto it: mpp){
            if(it.second){
                ans.push_back(it.first);
            }
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};