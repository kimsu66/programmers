/*
 * 181942 문자열 섞기 (Lv.0)
 *
 * 길이가 같은 두 문자열 str1과 str2가 주어집니다.
 * 두 문자열의 각 문자가 앞에서부터 서로 번갈아가면서 한 번씩 등장하는 문자열을 만들어
 * return 하는 solution 함수를 완성해 주세요.
 *
 * 제한사항:
 *   - 1 ≤ str1의 길이 = str2의 길이 ≤ 10
 *   - str1과 str2는 알파벳 소문자로 이루어진 문자열입니다.
 *
 * 입출력 예:
 *   "aaaaa", "bbbbb" → "ababababab"
 */
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

// 파라미터로 주어지는 문자열은 const로 주어집니다. 변경하려면 문자열을 복사해서 사용하세요.
char* solution(const char* str1, const char* str2) {
    // return 값은 malloc 등 동적 할당을 사용해주세요. 할당 길이는 상황에 맞게 변경해주세요.
    char* answer = (char*)malloc(2*strlen(str1)+1);
    for (int i=0; i<2*strlen(str1); i++){
        if (i%2==0) {
            answer[i] = str1[i/2];
        } else {
            answer[i] = str2[i/2];
        }
    }
    answer[2*strlen(str1)] = '\0';
    return answer;
}
