#include<iostream>
#include<vector>
using namespace std;

//K번쩨 수
void quikSort(vector<int>& A, int S, int E, int K);
int partition(vector<int>& A, int S, int E);
void swap(vector<int>& A, int i, int j);

int main() {
	int N, K;
	cin >> N >> K;
	vector<int> A(N, 0);

	//input
	for (int i = 0; i < N; i++) {
		cin >> A[i];
	}
	quikSort(A, 0, N - 1, K - 1);
	cout << A[K - 1];
}

void quikSort(vector<int>& A, int S, int E, int K) {
	int pivot = partition(A, S, E);
	if (pivot = K) {
		return;
	}
	else if (K < pivot){
		quikSort(A, S, pivot - 1, K);
	}
	else {
		quikSort(A, pivot + 1, E, K);
	}
}

void swap(vector<int>& A, int i, int j) {
	int tmp = A[i];
	A[i] = A[j];
	A[j] = tmp;
}

int partition(vector<int>& A, int S, int E) {

    if (S + 1 == E) { // 데이터가 2개인 경우
        if (A[S] > A[E]) {
            swap(A, S, E);
        }
        return E;
    }

    // 피벗 설정
    int M = (S + E) / 2;
    swap(A, S, M);
    int pivot = A[S];

    // 탐색 인덱스 설정
    int i = S + 1;
    int j = E;

    // 탐색 및 교환
    while (i <= j) {

        while (j > S && pivot < A[j]) {
            j--;
        }

        while (i <= E && pivot > A[i]) {
            i++;
        }

        if (i <= j) {
            swap(A, i++, j--);
        }
    }

    // 피벗을 최종 위치에 배치
    A[S] = A[j];
    A[j] = pivot;

    return j;
}
