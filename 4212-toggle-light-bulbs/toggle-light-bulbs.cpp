#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // Step 1: Create a frequency map to count occurrences of each bulb
        unordered_map<int, int> counts;
        for (int b : bulbs) {
            // Step 2: Increment the toggle count for the bulb
            counts[b]++;
        }
        
        // Step 3: Collect bulbs that are toggled an odd number of times
        vector<int> result;
        for (int i = 1; i <= 100; ++i) {
            // Step 4: Check if the bulb was toggled an odd number of times
            if (counts[i] % 2 != 0) {
                result.push_back(i);
            }
        }
        
        // Step 5: Return the sorted list of ON bulbs
        return result;
    }
};