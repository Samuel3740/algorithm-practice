#include<string>
#include <iostream>

using namespace std;

bool solution(string s)
{
    int count = 0;
    bool answer = true;

    for (char c : s) {
        if (c == '(') {
            count++;
        } else {
            if (count == 0) {
                answer = false;
                break;
            }
            count--;
        }
    }

    if (count != 0) {
        answer = false;
    }

    cout << "Hello Cpp" << endl;

    return answer;
}