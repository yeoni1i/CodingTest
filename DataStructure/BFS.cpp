#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> graph[1001];
visited[1001];

void BFS(int v) {
    queue<int> q;
    q.push(v);

    visited[v]++;

    while (!q.empty()) {
        int newn = q.front();
        q.pop();

        cout << newn << " ";

        //A[i] 전부 방문할때까지 방문
        for (int i : A[newn]) {
            if (visited[i] == -1) {  
                visited[i] = visited[newn] + 1; //방문처리
                q.push(i);
            }
        }
    }
}

int main() {
    int N, M, V;
    cin >> N >> M >> V;

    for (int i = 0; i < M; i++) {
        int a, b;
        cin >> a >> b;

        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    BFS(V);

    return 0;
}
