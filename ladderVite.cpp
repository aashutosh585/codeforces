#include <bits/stdc++.h>
using namespace std;

using Cell  = pair<int,int>;
using Shape = vector<Cell>;

inline bool inside(int r, int c, int R, int C) {
    return 0 <= r && r < R && 0 <= c && c < C;
}

bool canStand(const Shape& s, const vector<string>& board, int R, int C) {
    for (int i = 0; i < s.size(); ++i) {
        int row = s[i].first, col = s[i].second;
        if (!inside(row, col, R, C) || board[row][col] == 'B') return false;
    }
    return true;
}

bool clearArea(const Shape& before, const Shape& after, const vector<string>& board, int R, int C)
{
    vector<int>arr, brr;
    arr.reserve(before.size() + after.size());
    brr.reserve(before.size() + after.size());

    for(int i = 0; i < before.size(); ++i){
        arr.push_back(before[i].first);
        brr.push_back(before[i].second);
    }
    for(int i = 0; i < after.size(); ++i){
        arr.push_back(after[i].first);
        brr.push_back(after[i].second);
    }

    int rmin = *min_element(arr.begin(), arr.end());
    int rmax = *max_element(arr.begin(), arr.end());
    int cmin = *min_element(brr.begin(), brr.end());
    int cmax = *max_element(brr.begin(), brr.end());

    int k = (int)before.size();
    if (rmax - rmin != k-1 || cmax - cmin != k-1) return false;

    for (int r = rmin; r <= rmax; ++r)
        for (int c = cmin; c <= cmax; ++c)
            if (!inside(r, c, R, C) || board[r][c] == 'B') return false;

    return true;
}

string encode(const Shape& s) {
    string key;
    key.reserve(s.size() * 10);
    for(int i = 0; i < s.size(); ++i) key += to_string(s[i].first) + ',' + to_string(s[i].second) + ';';
    return key;
}

Shape gCells(const vector<string>& board, char ch) {
    Shape res;
    int R = (int)board.size(), C = (int)board[0].size();
    for (int r = 0; r < R; ++r)
        for (int c = 0; c < C; ++c)
            if (board[r][c] == ch) res.emplace_back(r, c);
    sort(res.begin(), res.end());
    return res;
}

vector<Shape> slide_moves(const Shape& cur, const vector<string>& board, int R, int C){
    static const int dx[] = {-1, 1, 0, 0};
    static const int dy[] = {0, 0, -1, 1};

    vector<Shape> res;
    for(int d = 0; d < 4; ++d){
        Shape nxt;
        bool ok = true;
        for (int i = 0; i < cur.size(); ++i) {
            int x = cur[i].first + dx[d];
            int y = cur[i].second + dy[d];
            if (!inside(x, y, R, C) || board[x][y] == 'B') { ok = false; break; }
            nxt.emplace_back(x, y);
        }
        if (ok) {
            sort(nxt.begin(), nxt.end());
            res.push_back(move(nxt));
        }
    }
    return res;
}

vector<Shape> rotate_moves(const Shape& cur,const vector<string>& board, int R, int C){
    int k = (int)cur.size();
    if(k < 2) return {};

    set<int> rows;
    for(int i = 0; i < cur.size(); ++i) rows.insert(cur[i].first);
    bool horizontal = (rows.size() == 1);

    vector<Shape> res;

    if(horizontal) {
        int fixed_row = cur[0].first;
        for(int col = 0; col < C; ++col)
            for(int top = 0; top <= R - k; ++top){
                Shape cand(k);
                for (int i = 0; i < k; ++i) cand[i] = {top + i, col};
                sort(cand.begin(), cand.end());

                if (canStand(cand, board, R, C) &&
                    clearArea(cur, cand, board, R, C))
                    res.push_back(move(cand));
            }
    } else{
        int fixed_col = cur[0].second;
        for(int row = 0; row < R; ++row)
            for(int left = 0; left <= C - k; ++left){
                Shape cand(k);
                for (int i = 0; i < k; ++i) cand[i] = {row, left + i};
                sort(cand.begin(), cand.end());
                if (canStand(cand, board, R, C) && clearArea(cur, cand, board, R, C)) res.push_back(move(cand));
            }
    }
    return res;
}

int minMoves(const vector<string>& board, int R, int C, const Shape& start, const Shape& goal){
    Shape s = start; sort(s.begin(), s.end());
    Shape g = goal;  sort(g.begin(), g.end());

    if(s == g) return 0;

    queue<pair<Shape,int>> q;
    unordered_set<string> visited;

    q.emplace(s, 0);
    visited.insert(encode(s));

    while(!q.empty()) {
        pair<Shape,int> front = q.front(); q.pop();
        Shape cur = front.first;
        int dist  = front.second;

        for(Shape nxt : slide_moves(cur, board, R, C)) {
            string key = encode(nxt);
            if (key == encode(g)) return dist + 1;
            if (visited.insert(key).second) q.emplace(nxt, dist + 1);
        }

        for(Shape nxt : rotate_moves(cur, board, R, C)) {
            string key = encode(nxt);
            if (key == encode(g)) return dist + 1;
            if (visited.insert(key).second) q.emplace(nxt, dist + 1);
        }
    }
    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int R, C;
    cin >> R >> C;
    vector<string> grid(R);
    for(int i = 0; i < R; ++i) cin >> grid[i];

    Shape start = gCells(grid, 'l');
    Shape goal  = gCells(grid, 'L');

    if(start.size() != goal.size() || start.empty()) {
        cout << "Impossible\n";
        return 0;
    }

    int ans = minMoves(grid, R, C, start, goal);
    cout << (ans == -1 ? "Impossible" : to_string(ans));
    return 0;
}