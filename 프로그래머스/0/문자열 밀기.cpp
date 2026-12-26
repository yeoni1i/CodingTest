#include <string>
#include <vector>

using namespace std;

int solution(string A, string B) {
    int end = A.size();

    for(int i = 0; i < end; i++){
        if(A == B){
            return i;
        }

        char c = A[end-1];
        A.erase(end-1, 1);
        A = c + A;
    }

    return -1;
}

//while문 시간 초과 사용불가
//변수명.erase(시작 인덱스, 삭제할 문자 개수);
