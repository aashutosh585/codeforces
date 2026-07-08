#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <set>
#include <unordered_set>
#include <algorithm>
#include <map>
#include <numeric>
using namespace std;

#define all(v) (v).begin(), (v).end()
#define sz(v) (int)(v).size()
#define pb push_back
#define mp make_pair

using Connection = pair<int, int>;
using Network = vector<Connection>;

static Connection makeLink(int a, int b) {
    if (a > b) swap(a, b);
    return Connection(a, b);
}

static vector<vector<int>> build_network(const Network& links, int people) {
    vector<vector<int>> friends(people + 1);
    for (const auto& link : links) {
        friends[link.first].pb(link.second);
        friends[link.second].pb(link.first);
    }
    for (int i = 1; i <= people; ++i) sort(all(friends[i]));
    return friends;
}

static vector<int> fix_order(vector<int> circle) {
    if (circle.empty()) return circle;
    int pos = int(min_element(all(circle)) - circle.begin());
    rotate(circle.begin(), circle.begin() + pos, circle.end());
    vector<int> rev = circle;
    reverse(rev.begin() + 1, rev.end());
    if (lexicographical_compare(all(rev), all(circle))) return rev;
    return circle;
}

static void exploreCircle(int now, int start, const vector<vector<int>>& friends,
                           vector<int>& path, vector<bool>& on_path,
                           set<vector<int>>& found) {
    path.pb(now);
    on_path[now] = true;
    for (int next : friends[now]) {
        if (next < start) continue;
        if (next == start) {
            if (sz(path) >= 3) found.insert(fix_order(path));
        } else if (!on_path[next] && next > start) {
            exploreCircle(next, start, friends, path, on_path, found);
        }
    }
    on_path[now] = false;
    path.pop_back();
}

static vector<vector<int>> findCircle(const vector<vector<int>>& friends, int people) {
    set<vector<int>> all_circles;
    vector<int> path;
    vector<bool> on_path(people + 1, false);
    for (int person = 1; person <= people; ++person) {
        if (friends[person].empty()) continue;
        path.clear();
        on_path.assign(people + 1, false);
        exploreCircle(person, person, friends, path, on_path, all_circles);
    }
    return vector<vector<int>>(all_circles.begin(), all_circles.end());
}

static Network rotateP(const Network& links, const vector<int>& order) {
    Network newLink;
    newLink.reserve(sz(links));
    for (const auto& link : links) {
        int a = order[link.first];
        int b = order[link.second];
        newLink.pb(makeLink(a, b));
    }
    sort(all(newLink));
    return newLink;
}

static string markN(const Network& links) {
    string mark;
    mark.reserve(sz(links) * 8);
    for (const auto& link : links) {
        mark.append(to_string(link.first));
        mark.push_back('|');
        mark.append(to_string(link.second));
        mark.push_back('#');
    }
    return mark;
}

static int solve() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int total;
    if (!(cin >> total)) return -1;

    Network startN, goalN;
    startN.reserve(total);
    goalN.reserve(total);

    int big = 0;

    for (int i = 0; i < total; ++i) {
        int a, b; cin >> a >> b;
        startN.pb(makeLink(a, b));
        big = max(big, max(a, b));
    }
    sort(all(startN));

    for (int i = 0; i < total; ++i) {
        int a, b; cin >> a >> b;
        goalN.pb(makeLink(a, b));
        big = max(big, max(a, b));
    }
    sort(all(goalN));

    if (startN == goalN) return 0;

    string goal_mark = markN(goalN);
    queue<pair<Network, int>> wait;
    unordered_set<string> seen;
    seen.reserve(1 << 12);

    wait.push(mp(startN, 0));
    seen.insert(markN(startN));

    while (!wait.empty()) {
        pair<Network, int> node = wait.front();
        Network nowN = node.first;
        int steps = node.second;
        wait.pop();

        if (markN(nowN) == goal_mark) return steps;

        vector<vector<int>> friends = build_network(nowN, big);
        vector<vector<int>> circles = findCircle(friends, big);

        for (const auto& circle : circles) {
            vector<int> order(big + 1);

            iota(all(order), 0);
            for (int i = 0; i < sz(circle); ++i)
                order[circle[i]] = circle[(i + 1) % sz(circle)];
            {
                Network next = rotateP(nowN, order);
                string key = markN(next);
                if (seen.insert(key).second) wait.push(mp(next, steps + 1));
            }

            iota(all(order), 0);
            for (int i = 0; i < sz(circle); ++i) {
                int j = (i + sz(circle) - 1) % sz(circle);
                order[circle[i]] = circle[j];
            }
            {
                Network next = rotateP(nowN, order);
                string key = markN(next);
                if (seen.insert(key).second) wait.push(mp(next, steps + 1));
            }
        }
    }

    return -1;
}

int main() {
    cout << solve() << '\n';
    return 0;
}
