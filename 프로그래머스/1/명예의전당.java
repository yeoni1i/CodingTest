import java.util.PriorityQueue;

class Solution {
    public int[] solution(int k, int[] score) {
        
        PriorityQueue<Integer>pq=new PriorityQueue <>();
         int[] answer = new int[score.length];
        
        //데이터 불러오기
        for(int i =0; i<score.length;i++){
                pq.add(score[i]);
            
                if(pq.size()>k){
                    pq.remove();
                 answer[i] = pq.peek();
                } 
            else{
                 answer[i] = pq.peek();
            }
        }
        
        return answer;
    }
}
