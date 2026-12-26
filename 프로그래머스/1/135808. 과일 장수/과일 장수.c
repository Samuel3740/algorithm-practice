#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

// score_len은 배열 score의 길이입니다.
int solution(int k, int m, int score[], size_t score_len) {
    int answer = 0;
    int remain = 0;
    int count[10] = {0};

    for (size_t i = 0; i < score_len; i++) {
        count[score[i]]++;
    }

    for (int p = k; p >= 1; p--) {
        remain += count[p];
        answer += (remain / m) * p * m;
        remain %= m;
    }
    
    return answer;
}