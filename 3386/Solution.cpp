// Problem: 3386. Button with Longest Push Time - https://leetcode.com/problems/button-with-longest-push-time/


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int buttonWithLongestTime(vector<vector<int>>& events) {
        int t = events[0][1], idx = events[0][0];
        for(int i=1; i<events.size(); i++){
            int time_diff = events[i][1] - events[i-1][1];
            if(time_diff > t){
                t = time_diff;
                idx = events[i][0];
            }
            else if(time_diff == t){
                idx = min(idx, events[i][0]);
            }
        }
        return idx;
    }
};

// Time Complexity: O(n), where n is the number of events in the input vector. We iterate through the events once to find the button with the longest push time.
// Space Complexity: O(1), as we are using a constant amount of extra space for variables t and idx, regardless of the input size.