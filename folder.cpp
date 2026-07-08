#include <bits/stdc++.h>
using namespace std;


static inline void overlay(vector<int>& base, const vector<int>& moved){
    if(moved.empty()) return;
    vector<int> merged;
    merged.reserve(moved.size() + base.size());
    merged.insert(merged.end(), moved.begin(), moved.end()); 
    merged.insert(merged.end(), base.begin(), base.end());   
    base.swap(merged);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int R, C;
    if(!(cin >> R >> C)) return 0;

    vector<string> ops;
    string tok;
    while(cin >> tok){
        if(tok.empty()) continue;
        char ch = tolower(tok[0]);
        if(ch=='h' || ch=='v') ops.push_back(tok);
    }

    vector<vector<vector<int>>> grid(R, vector<vector<int>>(C));
    int id = 1;
    for(int r=0; r<R; ++r){
        for(int c=0; c<C; ++c){
            grid[r][c].push_back(id++);
        }
    }

    auto reversedStack = [](const vector<int>& v){
        vector<int> t = v;
        reverse(t.begin(), t.end()); 
        return t;
    };

    for(const string& op : ops){
        if(op.empty()) continue;
        char kind = tolower(op[0]);

        int K = 0;
        for(size_t i=1; i<op.size(); ++i){
            if(isdigit(op[i])) K = K*10 + (op[i]-'0');
        }

        int H = (int)grid.size();
        if(H==0) break;
        int W = (int)grid[0].size();

        if(kind=='v'){
            
            if(W<=1) continue;
            K = max(1, min(K, W-1));
            int left = W - K;
            int right = W - left;
            int shift = max(0, right - left);
            int newW  = shift + left;

            vector<vector<vector<int>>> next(H, vector<vector<int>>(newW));

           
            for(int r=0; r<H; ++r){
                for(int c=0; c<left; ++c){
                    next[r][shift + c].swap(grid[r][c]);
                }
            }

            for(int r=0; r<H; ++r){
                for(int c=left; c<W; ++c){
                    int dst = shift + (2*left - c - 1);
                    if(dst < 0 || dst >= newW) continue; 
                    vector<int> moved = reversedStack(grid[r][c]);
                    overlay(next[r][dst], moved);
                }
            }

            grid.swap(next);
        }else if(kind=='h'){
            
            if(H<=1) continue;
            K = max(1, min(K, H-1));
            int top = K;
            int bottom = H - top;
            int shift = max(0, bottom - top);
            int newH  = shift + top;

            vector<vector<vector<int>>> next(newH, vector<vector<int>>(W));

           
            for(int r=0; r<top; ++r){
                for(int c=0; c<W; ++c){
                    next[shift + r][c].swap(grid[r][c]);
                }
            }

          
            for(int r=top; r<H; ++r){
                int dst = shift + (2*top - r - 1);
                if(dst < 0 || dst >= newH) continue;
                for(int c=0; c<W; ++c){
                    vector<int> moved = reversedStack(grid[r][c]);
                    overlay(next[dst][c], moved);
                }
            }

            grid.swap(next);
        }
    }

    int bestR = -1, bestC = -1, bestH = -1;
    for(int r=0; r<(int)grid.size(); ++r){
        for(int c=0; c<(int)grid[r].size(); ++c){
            int h = (int)grid[r][c].size();
            if(h > bestH){
                bestH = h;
                bestR = r; bestC = c;
            }
        }
    }

    if(bestH <= 0){
        
        cout << "0 0";
        return 0;
    }

    int topId = grid[bestR][bestC].front(); 
    int botId = grid[bestR][bestC].back();  
    cout << topId << ' ' << botId;
    return 0;
}