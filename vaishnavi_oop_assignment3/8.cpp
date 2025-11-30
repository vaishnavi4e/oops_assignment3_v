#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int largestRectangleArea(const vector<int>& h) {
    int n = h.size();
    stack<int> st;
    int maxArea = 0;
    for (int i = 0; i <= n; ++i) {
        int curH = (i == n) ? 0 : h[i];
        while (!st.empty() && curH < h[st.top()]) {
            int height = h[st.top()]; st.pop();
            int left = st.empty() ? 0 : st.top() + 1;
            int width = i - left;
            int area = height * width;
            if (area > maxArea) maxArea = area;
        }
        st.push(i);
    }
    return maxArea;
}

int main() {
    vector<int> heights = {2,1,5,6,2,3};
    cout << "Largest rectangle area: " << largestRectangleArea(heights) << "\n";
    return 0;
}