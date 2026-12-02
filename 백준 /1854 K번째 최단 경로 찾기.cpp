
#include <iostream>
#include <vector>
#include <queue>
#include <functional>
#include <utility>
using namespace std;

typedef pair<int, int> edge;

int N, M, K;

vector<edge> mlist[1001];
priority_queue<int> mdistance[1001];

priority_queue<edge, vector<edge>, greater<edge>> q;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> N >> M >> K;

    for (int i = 0; i < M; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        mlist[u].push_back(make_pair(v, w));
    }

    mdistance[1].push(0);
    q.push(make_pair(0, 1));

    while (!q.empty()) {

        edge current = q.top();
        q.pop();

        int c_dist = current.first;
        int c_v = current.second;

        // 이미 더 좋은 경로 K개가 있다면 생략
        if (mdistance[c_v].size() == K &&
            c_dist > mdistance[c_v].top())
            continue;

        for (int i = 0; i < mlist[c_v].size(); i++) {

            edge tmp = mlist[c_v][i];

            int next = tmp.first;
            int value = tmp.second;

            int newDist = c_dist + value;

            // 경우 1 저장된 경로가 K개 미만
            if (mdistance[next].size() < K) {

                mdistance[next].push(newDist);
                q.push(make_pair(newDist, next));
            }

            // 경우 2 기존 K번째 거리보다 짧음
            else if (mdistance[next].top() > newDist) {

                mdistance[next].pop();
                mdistance[next].push(newDist);
                q.push(make_pair(newDist, next));
            }
        }
    }

    for (int i = 1; i <= N; i++) {
        if (mdistance[i].size() == K)
            cout << mdistance[i].top() << '\n';
        else
            cout << -1 << '\n';
    }

    return 0;
}
