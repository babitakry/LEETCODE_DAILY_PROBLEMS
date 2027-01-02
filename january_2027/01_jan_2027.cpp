#include <climits>
#include <algorithm>    
using namespace std;

// The API isBadVersion is defined for you.
bool isBadVersion(int version);

// BRUTE FORCE
// class Solution {
// public:
//     int firstBadVersion(int n) {
//         for(int i=1;i<=n;i++){
//             if(isBadVersion(i)){
//                 return i;
//             }
//         }
//         return -1;
//     }
// };

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1;
        int high = n;
        
        int ans = INT_MAX;
        while(low <= high){
            int mid = low + (high - low)/2;
            if(isBadVersion(mid)){
                ans = min(ans,mid);
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }
};