#include <iostream>
#include <vector>
using namespace std;

int main()
{
  int N; //data개수
  cin >> N;
  vector<int>A(N,0);

//input
  for(int i =0; i<N; i++){ 
    cin >> A[i];
  }

 // 삽입 정렬
    for (int i = 1; i < N; i++) {
        int insertPoint = i;
        int insertValue = A[i];

        // 1. 삽입 위치 찾기
        for (int j = i - 1; j >= 0; j--) { //뒤에서부터 역으로 삽입 위치 찾기
            if (A[j] <= insertValue) {
                insertPoint = j + 1;
                break;
            }

            if (j == 0)
                insertPoint = 0; //if조건 만족 case가 없다는 건 가장 작은 데이터라는 것 -> 맨앞=[0] 저장
        }

        // 2. 기존 데이터 오른쪽으로 이동
        for (int j = i; j > insertPoint; j--) {
            A[j] = A[j - 1];
        }

        // 3. 찾은 위치에 데이터 삽입
        A[insertPoint] = insertValue;
    }

    // 정렬 결과 출력
    for (int i = 0; i < N; i++) {
        cout << A[i] << " ";
    }

    return 0;
}
