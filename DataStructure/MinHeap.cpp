#include<iostream>
#include<vector>
#include<queue>
using namespace std;

//point. 개념만 트리 구현은 포인터가 아닌 배열(큐)로!!
int main(){
  int N, num;
  priority_queue<int,vector<int>,greater<int>>pq; //greater->less=MaxHeap
  vector<int>;

  cin >>N;

  for(int i =0; i<N;i++){
    cin >> num;

    if (num == 0) {
            if (pq.empty())
                v.push_back(0);
            else {
                v.push_back(pq.top());
                pq.pop();
            }
        }
        else
            pq.push(num);
    }

    for (int i = 0; i < v.size(); i++)
        cout << v[i] << " ";
}
