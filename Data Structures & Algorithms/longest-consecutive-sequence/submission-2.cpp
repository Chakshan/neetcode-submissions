struct Seq {
    int start;
    int end;

    Seq(int s, int e) : start(s), end(e) {}
};

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numset;
        for (int x : nums) {
            numset.insert(x);
        }

        int best = 0;
        for (int x : numset) {
            if (numset.find(x-1) != numset.end()) continue;
            int curr = 1;
            while (numset.find(x+1) != numset.end()) {
                curr++;
                x++;
            }
            best = max(best, curr);
        }

        return best;
    }
};
