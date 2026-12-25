#include <unordered_map>
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_map<int, int> dups;
        for(int i = 0; i < nums.size(); i++){
            if(dups.contains(nums[i])){
                return true;
            }
            dups.insert({nums[i], i});

        }
        return false;
    }
};