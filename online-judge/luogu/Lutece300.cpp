#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct Ant {
    ll pos;
    string name;
};

struct Event {
    ll time;
    int side;
};

void solve(int case_num) {
    int n;
    ll l;
    cin >> n >> l;

    vector<Ant> ants(n);
    vector<Event> events(n);

    for (int i = 0; i < n; i++) {
        char dir;
        cin >> ants[i].name >> ants[i].pos >> dir;

        events[i].time = (dir == 'L') ? ants[i].pos : l - ants[i].pos;
        events[i].side = (dir == 'L') ? 0 : 1;
    }

    sort(ants.begin(), ants.end(), [](const Ant& a, const Ant& b) {
        return a.pos < b.pos;
    });

    sort(events.begin(), events.end(), [](const Event& a, const Event& b) {
        return a.time < b.time;
    });

    deque<Ant> dq;
    for (int i = 0; i < n; i++) dq.push_back(ants[i]);

    cout << "Case #" << case_num << ":" << endl;
    for (int i = 0; i < n; i++) {
        if (events[i].side == 0) {
            cout << events[i].time << " " << dq.front().name << endl;
            dq.pop_front();
        } else {
            cout << events[i].time << " " << dq.back().name << endl;
            dq.pop_back();
        }
    }
}

int main() {
    int T;
    if (cin >> T) {
        for (int i = 1; i <= T; i++) {
            solve(i);
        }
    }
    return 0;
}