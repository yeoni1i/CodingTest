import java.util.HashMap;

class Solution {
    public int solution(int[] nums) {
        HashMap<Integer, Integer> map = new HashMap<>();
        int answer = 0;
        
        int N = nums.length;
        
        //각 포켓몬 별 종류 수 저장
        for (int i : nums) {
            map.put(i, map.getOrDefault(i, 0) + 1);
        }
        
        if(map.size() > N/2){
            answer = N/2;
        }
        else{
            answer = map.size();
        }
        return answer;
    }
}

//-------------------------------------------------------------------
//if문 안쓰고 이렇게 하면 더 깔끔하게 할 수 있음
   return map.size() > nums.length / 2 ? nums.length / 2 : map.size();
