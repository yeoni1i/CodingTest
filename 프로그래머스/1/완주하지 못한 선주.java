import java.util.HashMap;

class Solution {
    public String solution(String[] participant,
                           String[] completion) {

        HashMap<String, Integer> map = new HashMap<>();

        //참가자 등장 횟수 
        for (String name : participant) {
            map.put(name, map.getOrDefault(name, 0) + 1);
        }

        // 완주자 등장 횟수 차감
        for (String name : completion) {
            map.put(name, map.get(name) - 1);
        }

        // 완주하지 못한 선수 찾기
        for (String name : map.keySet()) {
            if (map.get(name) == 1) {
                return name;
            }
        }

        return "";
    }
}
