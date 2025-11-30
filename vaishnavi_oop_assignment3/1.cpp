#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
pair<int,int> twoSum(const vector<int>& nums, int target) {
    unordered_map<int,int> mp; // value -> index
    for (int i = 0; i < (int)nums.size(); ++i) {
        int need = target - nums[i];
        auto it = mp.find(need);
        if (it != mp.end()) return make_pair(it->second, i);
        if (mp.find(nums[i]) == mp.end()) mp[nums[i]] = i;
    }
    return make_pair(-1,-1);
}
int main() {
    vector<int> nums = {3, 2, 4, 7, 8};
    int target = 9;
    pair<int,int> ans = twoSum(nums, target);
    if (ans.first == -1) cout << "No pair found\n";
    else cout << "Pair indices: " << ans.first << " " << ans.second << "\n";
    return 0;
}