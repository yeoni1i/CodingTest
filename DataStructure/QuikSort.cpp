#include <iostream>
#include <vector>
using namespace std;

vector<int> A;

void quickSort(int start, int end) {
    //재귀 종결 조건
    if (start >= end)
        return;

    // 피벗 및 포인터 설정
    int pivot = A[(start + end) / 2]; //균형잡힌 분할을 위해 피벗을 중간으로 설정
    int left = start;
    int right = end;

    // 피벗 기준 데이터 분할
    while (left <= right) {

        while (A[left] < pivot)
            left++;

        while (A[right] > pivot)
            right--;

        // 데이터 교환
        if (left <= right) {
            int temp = A[left];
            A[left] = A[right];
            A[right] = temp;

            left++;
            right--;
        }
    }

    // 분할된 영역 재귀 호출
    quickSort(start, right);
    quickSort(left, end);
}

int main() {
    int N;
    cin >> N;

    A.resize(N);

    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    quickSort(0, N - 1);

    for (int i = 0; i < N; i++) {
        cout << A[i] << " ";
    }

    return 0;
}
