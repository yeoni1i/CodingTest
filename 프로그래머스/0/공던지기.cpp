#include <vector>
using namespace std;

int solution(vector<int> numbers, int k) {
    int index = (2 * (k - 1)) % numbers.size();

    return numbers[index];
}
