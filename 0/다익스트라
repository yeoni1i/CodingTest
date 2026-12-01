#include <iostream>
#include <vector>
#include <queue>
#include <limits.h>
#include <algorithm>
#include <functional>
#include <utility>
using namespace std;

typedef pair<int, int> edge;

static int V, E, K; //전역변수
static vector<int> mdistance; //현시점 최단거리 후보 저장 배열
static vector<bool> visited; //최단 거리 확정 여부
static vector<vector<edge>> mlist; //그래프 연결 정보 저장 인접리스트
static priority_queue<edge, vector<edge>, greater<edge>> q; //우선순위큐(최소힙)


int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    // 1. 초기화
    cin >> V >> E >> K;

    mdistance.resize(V + 1);
    fill(mdistance.begin(), mdistance.end(), INT_MAX);

    visited.resize(V + 1);
    fill(visited.begin(), visited.end(), false);

    mlist.resize(V + 1);

    // 2. 그래프 생성
    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        mlist[u].push_back(make_pair(v, w));
    }

    // 3. 시작 노드 설정
    q.push(make_pair(0, K));
    mdistance[K] = 0;

    // 4. 다익스트라 실행
    while (!q.empty()) {

        edge current = q.top();
        q.pop();

        int c_v = current.second;

        if (visited[c_v]) {
            continue;
        }

        visited[c_v] = true;

        for (int i = 0; i < mlist[c_v].size(); i++) {

            edge tmp = mlist[c_v][i];

            int next = tmp.first;
            int value = tmp.second;

            if (mdistance[next] > mdistance[c_v] + value) {

                mdistance[next] = mdistance[c_v] + value;

                q.push(make_pair(mdistance[next], next));
            }
        }
    }

    // 5. 결과 출력
    for (int i = 1; i <= V; i++) {
        if (visited[i]) {
            cout << mdistance[i] << "\n";
        }
        else {
            cout << "INF" << "\n";
        }
    }
}
