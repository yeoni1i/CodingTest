// DFS 기본형
#include <iostream>
#include <vector>
#include <algorithm> //sort정렬함수 사용
using namespace std;

//그래프와 방문 배열 선언
vector<int> graph[1001];
bool visited[1001];

//DFS 구조 암기!!!!!!!!!!!!!!!!!!
void DFS(int v) {
    visited[v] = true;
    cout << v << " ";

    //next : graph[v] -> graph의 모든 요소를 순차적으로 수행
    for (int next : graph[v]) {
        if (!visited[next]) {
            DFS(next);
        }
    }
}

int main() {
    int N, M, V;
//노드와 간선 정보 입력(N노드개수 M간선개수 V시작노드)
    cin >> N >> M >> V;

    for (int i = 0; i < M; i++) {
        int a, b;
        cin >> a >> b;

  //벡터에 연결 정보 저장
        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    DFS(V);

    return 0;
}
