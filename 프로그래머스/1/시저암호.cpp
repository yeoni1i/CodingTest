#include <string>
#include <vector>

using namespace std;

string solution(string s, int n) {
    string answer = "";
    
    for (int i =0; i<s.size(); i++){
        char c = s[i];
            
        if (c+n > 'Z'&& c+n< 'a'){
            c = c+n-26;
        }
         else if (c+n > 'z'&& c+n>'a') {
             c = c+n-26;
       
        }
        else if (c == ' ') {
       
        }
        
        else{
            c = c+n;
        }
          answer += c;
    }
    
    return answer;
}

/* 깖끔한 풀이
string solution(string s, int n) {
    for (char &c : s) {
        if (c >= 'A' && c <= 'Z')
            c = (c - 'A' + n) % 26 + 'A';

        else if (c >= 'a' && c <= 'z')
            c = (c - 'a' + n) % 26 + 'a';
    }
*/
