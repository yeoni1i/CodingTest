#include <string>
#include <vector>
#include <queue>
using namespace std;

vector<int> solution(int k, vector<int> score) {
    priority_queue<int, vector<int>, greater<int>> pq;
    vector<int> answer;
        
    int cnt=0;
     while(cnt < score.size()){

        pq.push(score[cnt]);

        if(pq.size() > k){
            pq.pop();
        }

        answer.push_back(pq.top());

        cnt++;
    }

    return answer;
}
