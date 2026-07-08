#include <bits/stdc++.h>
using namespace std;

struct Human{
    int row, col;
    bool hor;
    bool operator<(const Human& x) const{
        if(row != x.row) return row < x.row;
        if(col != x.col) return col < x.col;
        return hor < x.hor;
    }
    bool operator==(const Human& x) const{
        return row == x.row && col == x.col && hor == x.hor;
    }
};

int rows, cols, sizeK;
vector<string> board;

bool isValid(const Human& x){
    for(int i = 0; i < sizeK; ++i){
        int cr = x.row + (x.hor ? 0 : i);
        int cc = x.col + (x.hor ? i : 0);
        if(cr < 0 || cr >= rows || cc < 0 || cc >= cols || board[cr][cc] == 'B') return false;
    }
    return true;
}

Human findShape(char ch){
    vector<pair<int,int>> cells;
    for(int r = 0; r < rows; ++r){
        for(int c = 0; c < cols; ++c){
            if(board[r][c] == ch) cells.push_back({ r, c });
        }
    }
    if(cells.empty()){
        sizeK = 0;
        return { -1, -1, false };
    }
    sort(cells.begin(), cells.end());
    sizeK = static_cast<int>(cells.size());
    bool horiz = true;
    if(cells.size() > 1 && cells[0].first != cells[1].first) horiz = false;
    return { cells[0].first, cells[0].second, horiz };
}

int minMoves(){
    Human start = findShape('l');
    Human goal = findShape('L');
    if(sizeK == 0 || start.row == -1 || goal.row == -1) return -1;

    queue<pair<Human,int>> q;
    set<Human> seen;

    q.push({ start, 0 });
    seen.insert(start);

    while(!q.empty()){
        Human cur = q.front().first;
        int dist = q.front().second;
        q.pop();
        if(cur == goal) return dist;
        int drow[4] = { -1, 1, 0, 0 };
        int dcol[4] = { 0, 0, -1, 1 };
        for(int i = 0; i < 4; ++i){
            Human nxt = { cur.row + drow[i], cur.col + dcol[i], cur.hor };
            if(isValid(nxt) && seen.find(nxt) == seen.end()){
                seen.insert(nxt);
                q.push({ nxt, dist + 1 });
            }
        }
        for(int i = 0; i < sizeK; ++i){
            int pivot_r = cur.row + (cur.hor ? 0 : i);
            int pivot_c = cur.col + (cur.hor ? i : 0);
            for(int j = 0; j < sizeK; ++j){
                Human nxt = { pivot_r - (cur.hor ? j : 0), pivot_c - (cur.hor ? 0 : j), !cur.hor };

                if(!isValid(nxt)) continue;

                bool clearBox = true;
                int box_r = min(cur.row, nxt.row);
                int box_c = min(cur.col, nxt.col);
                int box_r_end = box_r + sizeK - 1;
                int box_c_end = box_c + sizeK - 1;
                if(box_r < 0 || box_c < 0 || box_r_end >= rows || box_c_end >= cols) continue;
                for(int br = box_r; br <= box_r_end && clearBox; ++br){
                    for(int bc = box_c; bc <= box_c_end; ++bc){
                        if(board[br][bc] == 'B'){
                            clearBox = false;
                            break;
                        }
                    }
                }
                if(clearBox && seen.find(nxt) == seen.end()){
                    seen.insert(nxt);
                    q.push({ nxt, dist + 1 });
                }
            }
        }
    }
    return -1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> rows >> cols;
    board.resize(rows);
    for(int i = 0; i < rows; ++i) cin >> board[i];
    int ans = minMoves();
    if(ans == -1) cout << "Impossible"; else cout << ans;
    return 0;
}
