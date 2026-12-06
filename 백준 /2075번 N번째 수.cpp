#include <iostream>
#include <vector>
#include<queue>

//point.maxHeap N-1번 삭제
int main(){
  int N;
  cin >> N;

  vector<vector<int>> A(N, vector<int>(N));

  // 행렬의 N*N개 데이터 입력
    for (int i = 0; i < N * N; i++) {
        cin >> num;

        pq.push(num);

        // 가장 큰 N개의 숫자만 유지
        if (pq.size() > N) {
            pq.pop();
        }
    }

    cout << pq.top();

    return 0;
}
