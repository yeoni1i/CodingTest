#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <utility>
using namespace std;

int N;
int graph[25][25];
bool visited[25][25];

int cnt = 0; // 단지 개수
int num = 0; // 단지 내 집 개수

vector<int> result;

int dx[4] = { -1, 1, 0, 0 };
int dy[4] = { 0, 0, -1, 1 };

void BFS(int x, int y) {
    //좌표 두개를 하나의 노드 정보로 관리해야함 -> pair사용
    queue<pair<int, int>> q;

    q.push(make_pair(x, y));
    visited[x][y] = true;

    while (!q.empty()) {
        int cx = q.front().first;
        int cy = q.front().second;

        q.pop();
        num++;

        // 상하좌우 탐색: cx,y=현재 행,열  dx,y = 행,열의 이동량
        for (int i = 0; i < 4; i++) {
            int nx = cx + dx[i];
            int ny = cy + dy[i];

            // 범위 검사:모서리같은 끝자락에서 이동하면 크기 초과니까
            if (nx < 0 || nx >= N ||
                ny < 0 || ny >= N) {
                continue;
            }

            // 집 존재 + 미방문 확인
            if (graph[nx][ny] == 1 &&
                !visited[nx][ny]) {

                visited[nx][ny] = true;
                q.push(make_pair(nx, ny));
            }
        }
    }

    cnt++;
}

int main() {
    cin >> N;

    // 입력
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            char c;
            cin >> c;

            graph[i][j] = c - '0';
        }
    }

    // 단지 탐색
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (graph[i][j] == 1 &&
                !visited[i][j]) {

                num = 0;
                BFS(i, j);
                result.push_back(num);
            }
        }
    }

    sort(result.begin(), result.end());

    // 출력
    cout << cnt << endl;

    for (int n : result) {
        cout << n << endl;
    }

    return 0;
}
