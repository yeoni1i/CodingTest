#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<int>graph[1001];
bool visited[1001]; 
int dist[300001]; //거리 정보 저장

void BFS(int v) {
	queue<int>q;

	q.push(v);
	visited[v]=true;
	dist[v] = 0;

	while (!q.empty()) {
		int cur = q.front();
		q.pop();

		cout << cur << "";

		for (int next : graph[cur]) {
			if (!visited[next]) {
				p.push(next);
				visited[next] = true;
				dist[next] = dist[cur] + 1;
			}
		}
	}
}

int main() {

	int N, M, K, X;
	cin >> N >> M >> K >> X;

	for (int i = 0; i < M; i++) {
		int A, B;
		cin >> A >> B;

		graph[A].push_back(B);
		//단방향조건이있으므로
		//graph[B].push_back(A);
	}

	BFS(X);

	bool found = false;

	for (int i = 0; i < N; i++) {
		if (visited[i] && dist[i] == K) {
			cout << i << "\n";
			found = true;
		}
	}

	if (!found) {
		cout << -1;
	}

	return 0;
}
