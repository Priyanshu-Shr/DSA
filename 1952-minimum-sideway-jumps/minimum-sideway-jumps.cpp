class Solution {
public:
    int solve(vector<int>& obstacles, int index,int n,int lane,vector<vector<int>> &dp){
        //base case
        if(index == n){
            return 0;
        }

        if(dp[lane][index] != -1)
            return dp[lane][index];

        int ans = INT_MAX;
        if(index+1 < obstacles.size() && obstacles[index+1] != lane){
            //seedha bhejo
            return solve(obstacles,index+1,n,lane,dp);
        }else{
            //sideways jump
            for(int i = 1; i<=3; i++){
                if(lane != i && obstacles[index] != i){
                    ans = min(ans,1+solve(obstacles,index+1,n,i,dp));
                }
            }
        }
        dp[lane][index] = ans;
        return dp[lane][index];   
    }
    int minSideJumps(vector<int>& obstacles) {
        int index = 0;
        int lane = 2;
        int n = obstacles.size()-1;
        vector<vector<int>> dp(4,vector<int>(n,-1));
        int ans = solve(obstacles,index,n,lane,dp);
        return ans;
    }
};