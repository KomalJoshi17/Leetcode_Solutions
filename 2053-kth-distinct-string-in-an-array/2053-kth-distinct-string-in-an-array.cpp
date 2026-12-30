#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // Step 1: Count the frequency of each string
        unordered_map<string, int> frequency;
        for (const string& str : arr) {
            frequency[str]++;
        }

        // Step 2: Identify distinct strings
        vector<string> distinctStrings;
        for (const string& str : arr) {
            if (frequency[str] == 1) {
                distinctStrings.push_back(str);
            }
        }

        // Step 3: Find the k-th distinct string
        if (k > distinctStrings.size()) {
            return "";
        } else {
            return distinctStrings[k-1];
        }
    }
};