#include <string>
#include <vector>
#include <queue>

using namespace std;

int solution(vector<int> priorities, int location) {

    priority_queue<int> pq;
    queue<pair<int, int>> q; //우선순위뿐만 아니라 기존 인덱스도 함께 저장

    //data
    for (int i = 0; i < priorities.size(); i++) {
        pq.push(priorities[i]);
        q.push(make_pair(priorities[i], i));
    }

    int answer = 0;

    while (!q.empty()) {

        // 현재 프로세스의 우선순위가 가장 높다면
        if (q.front().first == pq.top()) {
            pq.pop();
            answer++;
          
            // 찾고 있는 프로세스라면
            if (q.front().second == location) {
                return answer;
            }
        }

        // 더 높은 우선순위가 존재한다면
        else {
            q.push(make_pair(q.front().first, q.front().second));
        }

      q.pop();
    }

    return answer;
}
