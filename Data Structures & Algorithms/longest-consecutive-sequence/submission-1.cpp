struct Seq {
    int start;
    int end;

    Seq(int s, int e) : start(s), end(e) {}
};

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) {
            return 0;
        }
        unordered_map<int, Seq*> starts;
        unordered_map<int, Seq*> ends;
        unordered_set<int> seen;

        for (int x : nums) {
            if (seen.find(x) != seen.end()) {
                continue;
            }
            if (starts.find(x+1) == starts.end() && ends.find(x-1) == ends.end()) {
                Seq *s = new Seq(x, x);
                starts[x] = s;
                ends[x] = s;
                seen.insert(x);
                continue;
            }
            if (starts.find(x+1) != starts.end()) {
                starts[x+1]->start = x;
                starts[x] = starts[x+1];
                starts.erase(x+1);
            }
            if (ends.find(x-1) != ends.end()) {
                if (starts.find(x) == starts.end()) {
                    ends[x-1]->end = x;
                    ends[x] = ends[x-1];
                    ends.erase(x-1);
                } else {
                    Seq* combined = new Seq(ends[x-1]->start, starts[x]->end);
                    starts[ends[x-1]->start] = combined;
                    ends[starts[x]->end] = combined;
                }
            }
            seen.insert(x);
        }

        int best = 1;
        for (auto &[s, seq] : starts) {
            best = max(seq->end - seq->start + 1, best);
        }

        return best;
    }
};
