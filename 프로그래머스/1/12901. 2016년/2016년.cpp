#include <string>
#include <vector>

using namespace std;

string solution(int a, int b) {
    string answer = "";
    vector<int> months = {31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    vector<string> days = {"THU", "FRI", "SAT", "SUN", "MON", "TUE", "WED"};
    
    int total_days = b;
    for (int i = 0; i < a - 1; i++) {
        total_days += months[i];
    }
    
    answer = days[total_days % 7];
    
    return answer;
}