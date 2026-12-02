#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int V, E, K;
    cin >> V >> E >> K;

    vector<pair<int, int>> list[20001];
    int distance[20001];
    bool visited[20001];

    priority_queue<pair<int, int>> q;

    for (int i = 1; i <= V; i++) {
        distance[i] = 999999999;
        visited[i] = false;
    }

    // 인접 리스트 만들기
    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        list[u].push_back(make_pair(v, w));
    }

    distance[K] = 0;
    q.push(make_pair(0, K));

    while (!q.empty()) {
        int now = q.top().second;
        q.pop();

        if (visited[now] == true)
            continue;

        visited[now] = true;

        for (int i = 0; i < list[now].size(); i++) {
            int next = list[now][i].first;
            int w = list[now][i].second;

            if (distance[now] + w < distance[next]) {
                distance[next] = distance[now] + w;
                q.push(make_pair(-distance[next], next));
            }
        }
    }

    for (int i = 1; i <= V; i++) {
        if (distance[i] == 999999999)
            cout << "INF\n";
        else
            cout << distance[i] << "\n";
    }

    return 0;
}
