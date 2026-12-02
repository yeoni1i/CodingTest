#include <iostream>
#include <queue>
#include <vector>
#include <climits> //INT_MAX를 위한 헤더
using namespace std;

int main() {

    int N, M;
    cin >> N >> M;

    vector<pair<int, int>> list[1001];
    bool visited[1001];
    int distance[1001];

    priority_queue<pair<int, int>,
                   vector<pair<int, int>>,
                   greater<pair<int, int>>> q;

    // 초기화
    for (int i = 1; i <= N; i++) {
        distance[i] = INT_MAX;
        visited[i] = false;
    }

    for (int i = 0; i < M; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        list[u].push_back(make_pair(v, w));
    }

    // 출발점 & 도착점
    int A, B;
    cin >> A >> B;

    distance[A] = 0;
    q.push(make_pair(0, A));

    while (!q.empty()) {

        int now = q.top().second;
        q.pop();

        if (visited[now] == true) continue;

        visited[now] = true;

        for (int i = 0; i < list[now].size(); i++) {

            int next = list[now][i].first;
            int value = list[now][i].second;

            if (distance[now] + value < distance[next]) {

                distance[next] = distance[now] + value;

                q.push(make_pair(distance[next], next));
            }
        }
    }

    cout << distance[B] << endl;

    return 0;
}
