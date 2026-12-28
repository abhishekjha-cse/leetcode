class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        int n = nums.size();
        unordered_set<int> s;
        int maxcount = 0;

        for(int i = 0; i < n; i++) {
            s.insert(nums[i]);
        }

        for(auto x : s) {

            if(s.find(x-1) == s.end()) {

                int currcount = 1;

                while(s.find(x + currcount) != s.end()) {
                    currcount++;
                }

                maxcount = max(currcount, maxcount);
            }
        }

        return maxcount;
    }
};