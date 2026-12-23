#include <vector>
using namespace std;

int solution(vector<int> numbers, int k) {
    int index = (2 * (k - 1)) % numbers.size();

    return numbers[index];
}

//원형배열 인덱스 처리 방식
index = (index + 이동거리) % 배열길이;
