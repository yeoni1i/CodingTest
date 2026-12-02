#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int V, E, K;
    cin >> V >> E >> K;
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include <functional>
#include <utility>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int V, E, K;
    cin >> V >> E >> K;

    vector<pair<int, int>> list[20001];
    int distance[20001];
    bool visited[20001];

    priority_queue<pair<int, int>,
                   vector<pair<int, int>>,
                   greater<pair<int, int>>> q;

    for (int i = 1; i <= V; i++) {
        distance[i] = INT_MAX;
        visited[i] = false;
    }

    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        list[u].push_back(make_pair(v, w));
    }

    distance[K] = 0;
    q.push(make_pair(0, K));

    // 다익스트라 실행
    while (!q.empty()) {

        int now = q.top().second;
        q.pop();

        if (visited[now]) continue;

        visited[now] = true;

        for (int i = 0; i < list[now].size(); i++) {

            int next = list[now][i].first;
            int w = list[now][i].second;

            if (distance[now] + w < distance[next]) {

                distance[next] = distance[now] + w;

                q.push(make_pair(distance[next], next));
            }
        }
    }

    // 결과 출력
    for (int i = 1; i <= V; i++) {
        if (distance[i] == INT_MAX)
            cout << "INF\n";
        else
            cout << distance[i] << "\n";
    }

    return 0;
}
   
