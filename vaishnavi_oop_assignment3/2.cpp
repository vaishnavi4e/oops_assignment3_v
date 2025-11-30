#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<pair<int,int>> mergeIntervals(vector<pair<int,int>> intervals) {
    vector<pair<int,int>> res;
    if (intervals.empty()) return res;
    sort(intervals.begin(), intervals.end()); // sorts by first, then second
    pair<int,int> cur = intervals[0];
    for (size_t i = 1; i < intervals.size(); ++i) {
        if (intervals[i].first <= cur.second) {
            // overlap
            if (intervals[i].second > cur.second) cur.second = intervals[i].second;
        } else {
            res.push_back(cur);
            cur = intervals[i];
        }
    }
    res.push_back(cur);
    return res;
}
int main() {
    vector<pair<int,int>> intervals = {{1,3},{2,6},{8,10},{15,18}};
    auto merged = mergeIntervals(intervals);
    cout << "Merged intervals:\n";
    for (auto &p : merged) cout << "[" << p.first << "," << p.second << "] ";
    cout << "\n";
    return 0;
}
