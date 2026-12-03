#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;
class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> sortedArr = arr;
        sort(sortedArr.begin(), sortedArr.end());
        unordered_map<int, int> rankMap;
        int currentRank = 1;
        for(int num : sortedArr){
            if (rankMap.find(num) == rankMap.end()) {
                rankMap[num] = currentRank;
                currentRank++;
            }
        }
        vector<int> result;
        for(int num : arr){
            result.push_back(rankMap[num]);
        }
        return result;
    }
};
