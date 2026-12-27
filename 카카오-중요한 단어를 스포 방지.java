import java.util.HashSet;

class Solution {
    public int solution(String message, int[][] spoiler_ranges) {
        HashSet<String> spo = new HashSet< >();
        HashSet<String> normal = new HashSet< >();
        HashSet<String> key = new HashSet< >();
        int answer = 0;
        
        String[] words = message.split(" ");
        boolean[] spoiler = new boolean[message.length()];
        
        //스포 방지 구간 표시
        for (int i = 0; i<spoiler_ranges.length;i++){
            int start = spoiler_ranges[i][0];
            int end = spoiler_ranges[i][1];
            
            for (int j = start; j <= end; j++) {
                spoiler[j] = true;    
            }
        }
        
        //단어들 시작 인덱스
        int index=0;
        for (int i =0; i<words.length;i++){
            int start = index;
            int end = index + words[i].length()-1;
            
            boolean isSpoiler = false;
            
         //단어 별로 확인 + 스포 단어 해시 저장
            for (int j = start; j <= end; j++) {
                if(spoiler[j]){
                    isSpoiler = true;
                 
                     break;
                }        
            }
            
         //스포 방지 단어 일반 단어 분류
            if (isSpoiler) {
                 spo.add(words[i]);
            }
            else {
                normal.add(words[i]);
            }

            index = end + 2;
            spo.removeAll(normal);
            
    
        }
            
            answer =spo.size();   
            
        return answer;
    }
}
