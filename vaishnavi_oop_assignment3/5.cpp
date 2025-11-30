#include <iostream>
#include <vector>
#include <deque>
using namespace std;

vector<int> slidingWindowMax(const vector<int>& a, int k) {
    vector<int> res;
    if (k <= 0 || a.empty()) return res;
    int n = a.size();
    if (k > n) k = n;
    deque<int> dq; // stores indices, maintaining decreasing values
    for (int i = 0; i < n; ++i) {
        // remove out of window
        if (!dq.empty() && dq.front() <= i - k) dq.pop_front();
        // remove smaller elements
        while (!dq.empty() && a[dq.back()] <= a[i]) dq.pop_back();
        dq.push_back(i);
        if (i >= k - 1) res.push_back(a[dq.front()]);
    }
    return res;
}
int main() {
    vector<int> arr = {1,3,-1,-3,5,3,6,7};
    int k = 3;
    vector<int> ans = slidingWindowMax(arr, k);
    cout << "Window maxes: ";
    for (int x : ans) cout << x << " ";
    cout << "\n";
    return 0;
}