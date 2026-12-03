#include <iostream>
#include <vector>
using namespace std;

vector<int>graph[10001];
bool visited[10001];
//cpp 라이브러리에 count라는 함수가 있으므로 변수 선언할 때 주의~
int cnt = 0;  

void DFS(int v) {
	visited[v] = true;
	cnt++;

	for (int next : graph[v]) {
		if (!visited[next]) {
			DFS(next);
		}
	}
}

int main() {

	int N, M;
	cin >> N;
	cin >> M;

	for (int i = 0; i < M; i++) {
		int a, b;
		cin >> a >> b;

		graph[a].push_back(b);
		graph[b].push_back(a);
	}

	DFS(1);

	//시작 컴퓨터 1은 빼야함
	cout << cnt - 1 << endl;
}

