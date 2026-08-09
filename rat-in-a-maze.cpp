class Solution {
  public:
  vector<string> ans;

    void solve(int i, int j, vector<vector<int>> &maze,
               vector<vector<int>> &vis, string &path, int n) {
        if (i == n - 1 && j == n - 1) {
            ans.push_back(path);
            return;
        }

        vis[i][j] = 1;
        if (i + 1 < n && maze[i + 1][j] == 1 && !vis[i + 1][j]) {
            path.push_back('D');
            solve(i + 1, j, maze, vis, path, n);
            path.pop_back();
        }
        if (j - 1 >= 0 && maze[i][j - 1] == 1 && !vis[i][j - 1]) {
            path.push_back('L');
            solve(i, j - 1, maze, vis, path, n);
            path.pop_back();
        }
        if (j + 1 < n && maze[i][j + 1] == 1 && !vis[i][j + 1]) {
            path.push_back('R');
            solve(i, j + 1, maze, vis, path, n);
            path.pop_back();
        }
        if (i - 1 >= 0 && maze[i - 1][j] == 1 && !vis[i - 1][j]) {
            path.push_back('U');
            solve(i - 1, j, maze, vis, path, n);
            path.pop_back();
        }

        vis[i][j] = 0;
    }

    vector<string> ratInMaze(vector<vector<int>>& maze) {
        int n=maze.size();
          if (maze[0][0] == 0 || maze[n - 1][n - 1] == 0)
            return {};
        vector<vector<int>> vis(n, vector<int>(n, 0));
        string path = "";
        solve(0, 0, maze, vis, path, n);
        return ans;

        
    }
};