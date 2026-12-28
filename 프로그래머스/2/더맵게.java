//배열은 효율성 통과 못함 최소힙으로 구현해야함

import java.util.PriorityQueue;

class Solution {
    public int solution(int[] scoville, int K) {
        
        PriorityQueue<Integer> pq = new PriorityQueue<>();
        int answer = 0;
        int first, second =0;
  
        for(int i =0; i<scoville.length; i++){
            pq.add(scoville[i]);
        }
        
        while(pq.peek()<K){
            
            if (pq.size() < 2) {
                return -1;
            }
      
            first = pq.peek();
            pq.remove();
            second = pq.peek();
            pq.remove();
        
            int new_scov = first +(second *2);
            answer++;
            pq.add(new_scov);
          
        }
                
        return answer;
    }
}

//--------------------------------------------------------------------------

import java.util.*;
class Solution {
    public int solution(int[] scoville, int K) {
        PriorityQueue<Integer> q = new PriorityQueue<>();

        for(int i = 0; i < scoville.length; i++)
            q.add(scoville[i]);

        int count = 0;
        while(q.size() > 1 && q.peek() < K){
            int weakHot = q.poll();
            int secondWeakHot = q.poll();

            int mixHot = weakHot + (secondWeakHot * 2);
            q.add(mixHot);
            count++;
        }

        if(q.size() <= 1 && q.peek() < K)
            count = -1;

        return count;
    }
}
