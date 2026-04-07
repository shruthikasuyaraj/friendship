#include <iostream>
#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    bool dfs(int c, int r, int C, int R, const string& word,
             vector<vector<char>>& grid, int ni, bool skipped) {
        if (ni == word.length()) return true;
        int dirc[5] = {0, 1, 0, -1, 0};
        char letter = grid[r][c];
        grid[r][c] = '*';
        for (int i = 0; i < 4; i++) {
            int ar = r + dirc[i];
            int ac = c + dirc[i + 1];
            if (ar < 0 || ar >= R || ac < 0 || ac >= C) continue;
            if (grid[ar][ac] == '*') continue;
            if (grid[ar][ac] == word[ni]){
                if (dfs(ac, ar, C, R, word, grid, ni + 1, skipped)) return true;
            } else if (!skipped && ni + 1 < word.length() && grid[ar][ac] == word[ni + 1]) {
                if (dfs(ac, ar, C, R, word, grid, ni + 2, true)) return true;
            }
        }
        grid[r][c] = letter;
        return false;
    }
    bool exist(vector<vector<char>>& grid, const string& word) {
        int R = grid.size();
        int C = grid[0].size();
        for (int r = 0; r < R; r++) {
            for (int c = 0; c < C; c++) {
                if (grid[r][c] == word[0])
                    if (dfs(c, r, C, R, word, grid, 1, false)) return true;
                if (!word.empty() && grid[r][c] == word[1])
                    if (dfs(c, r, C, R, word, grid, 2, true)) return true;
            }
        }
        return false;
    }
};
int main() {
    int R, C;
    cin >> R >> C;
    vector<vector<char>> grid(R, vector<char>(C));
    for (int r = 0; r < R; r++)
        for (int c = 0; c < C; c++)
            cin >> grid[r][c];
    string word;
    cin >> word;
    Solution sol;
    cout << (sol.exist(grid, word) ? "true" : "false") << endl;
    return 0;
}
