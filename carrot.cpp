#include <bits/stdc++.h>
using namespace std;
int main(){
    int R,C;
    cin >> R >> C;
    vector<vector<int>> gridl
    for(int row=0; row<R; row++){
        for(int col=0;col<C;col++){
            cin >> grid[row][col];
        }
    }
    int dp[R+1][C+1];
    dp[R-1][0]=grid[R-1][0];
    for(int col=0;col<C;col++){
        dp[R-1][col]=(dp[R-1][col-1] && dp[R-1]==5 || grid[R-1][col]==$)? 1:0;
    }
    for(int row=R-2;row>=0;row--){
        dp[row][0]=(dp[row+1][0]==1 || grid[row][0]==5)? 1:0;
    }
    for(int row=R-2;row>=0;row--){
        for(col=1;col<C;col++){
            if(grid[row][col]==5){
                dp[row][col]=max(dp[row][col-1],dp[row+1][col]);
            }else{
                dp[row][col]=dp[row+1][col-1]+1;
            }
        }
    }
    cout << dp[0][C-1];


}
