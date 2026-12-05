/*
 * 181943 문자열 겹쳐쓰기 (Lv.0)
 *
 * 문자열 my_string, overwrite_string과 정수 s가 주어집니다.
 * 문자열 my_string의 인덱스 s부터 overwrite_string의 길이만큼을
 * 문자열 overwrite_string으로 바꾼 문자열을 return 하는 solution 함수를 작성해 주세요.
 *
 * 제한사항:
 *   - my_string와 overwrite_string은 숫자와 알파벳으로 이루어져 있습니다.
 *   - 1 ≤ overwrite_string의 길이 ≤ my_string의 길이 ≤ 1,000
 *   - 0 ≤ s ≤ my_string의 길이 - overwrite_string의 길이
 *
 * 입출력 예:
 *   "He11oWor1d",    "lloWorl", 2 → "HelloWorld"
 *   "Program29b8UYP", "merS123", 7 → "ProgrammerS123"
 */
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

// 파라미터로 주어지는 문자열은 const로 주어집니다. 변경하려면 문자열을 복사해서 사용하세요.
char* solution(const char* my_string, const char* overwrite_string, int s) {
    // return 값은 malloc 등 동적 할당을 사용해주세요. 할당 길이는 상황에 맞게 변경해주세요.
    char* answer = (char*)malloc(strlen(my_string)+1);
    strcpy(answer, my_string);
    for (int i=0; i<strlen(overwrite_string); i++){
        answer[s+i] = overwrite_string[i];
    }
    return answer;
}
