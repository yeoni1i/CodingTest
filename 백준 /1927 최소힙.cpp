#include <iostream>
#include <queue>
using namespace std;

int main()
{
	int N;
	cin >> N;
	priority_queue<int, vector<int>, greater<int>> pq;
	vector<int> v; //벡터를 정답 print용으로 사용

	for (int i = 0; i < N; i++) {
		int num;
		cin >> num;

		if (num == 0) {
			if (pq.empty()) v. push_back(0)
			else {
				v,push_back(pq.top())
				pq.pop();
			}
		}
			
		else {
			pq.push(num);
		}

	//output
	for (int i =0; i<v.size();i++){
		cout <<< v[i]<endl;

	}

}
