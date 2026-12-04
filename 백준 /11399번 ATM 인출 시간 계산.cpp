#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;
    
    vector<int> A(N);

    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    for (int i = 1; i < N; i++) {
        int insertPoint = i;
        int insertValue = A[i];
        
        for (int j = i - 1; j >= 0; j--) {
            if (A[j] <= insertValue) {
                insertPoint = j + 1;
                break;
            }
            if (j == 0) {
                insertPoint = 0;
            }
        }
        for (int j = i; j > insertPoint; j--) {
            A[j] = A[j - 1];
        }

        A[insertPoint] = insertValue;

        //결과 출력
        int sum = 0; //현재 사람 걸리는 시
        int result = 0; //모든 사람 누적 시간 총합

        for (int i = 0; i < N; i++) {
          sum += A[i];
          result += sum;
        }

        cout << result;

        return 0;
    }




  

