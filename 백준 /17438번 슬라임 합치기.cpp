#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main(){
  int N,slime;
  cin >> N;

  priority_queue<int>pq;

  for (int i =0; i<N; i++){
      cin >> slime; 
      pq.push((slime);
  }

  int cnt=N;
  while(cnt>1){ 
    if(!pq.empty()){
      pq.top()=int first;
      pq.pop();
      cnt--;
    }
    if(!pq.empty()){
      pq.top()=int second;
      pq.pop();
      cnt--;
    }
    
    new_slime=first+second;
    pq.push(new_slime);
    cnt++;
    int score =  first*second;
  }

  count << score <<endl;
  return 0 ;
}
    
  
