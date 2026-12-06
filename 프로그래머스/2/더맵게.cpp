#include <iostream>
#include <queue>
#include <vector>
using namespace std;

//스코빌 지수가 가장 낮은 두개를 섞어 맵게 만든다
int main(){
  int N, K; //스코빌 길이
  cin >> N;

  priority_queue<int, vector<int>, greater<int>> pq;

  for (int i=0; i<N; i++){
    int scoville;  
    cin >> scoville;  
    pq.push(scoville);
  }

  cin >> K;
  int result=0;
  int cnt =0;

//모든 음식의 스코빌 지수를 K이상으로 하고 싶음 -> 현재 음식 최소 스코빌 값이 K보다 크면 됨 
while (!pq.empty() && pq.top() < K) {
        if (pq.size() < 2) {
            cout << -1 << endl;
            return 0;
        }
        int first = pq.top();
        pq.pop();

        int second = pq.top();
        pq.pop();
    }
    new_scoville=first+(second*2);
         
    cnt++;
    pq.push(new_scoville);
}

  cout << cnt<<endl;

return 0;
  
}
