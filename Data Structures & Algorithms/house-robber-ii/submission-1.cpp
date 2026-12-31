class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if (n == 1) return nums[0];

        vector<vector<int>> fdp(n, vector<int>(2));
        
        fdp[0][0] = 0;
        fdp[0][1] = nums[0];
        for (int i = 1; i < n; i++) {
            fdp[i][0] = max(fdp[i-1][0], fdp[i-1][1]);
            fdp[i][1] = nums[i] + fdp[i-1][0];
        }

        for (int i = 0; i < n; i++) {
            printf("(%d, %d) ", fdp[i][0], fdp[i][1]);
        }
        printf("\n");
        
        vector<vector<int>> bdp(n, vector<int>(2));
        bdp[n-1][0] = 0;
        bdp[n-1][1] = nums[n-1];
        for (int i = n-2; i >= 0; i--) {
            bdp[i][0] = max(bdp[i+1][0], bdp[i+1][1]);
            bdp[i][1] = nums[i] + bdp[i+1][0];
        }

        for (int i = 0; i < n; i++) {
            printf("(%d, %d) ", bdp[i][0], bdp[i][1]);
        }
        printf("\n");

        return max(max(fdp[n-2][0], fdp[n-2][1]), 
                   max(bdp[1][0], bdp[1][1]));
    }
};
