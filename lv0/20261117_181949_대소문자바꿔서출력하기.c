/*
 * 181949 대소문자 바꿔서 출력하기 (Lv.0)
 *
 * 영어 알파벳으로 이루어진 문자열 str이 주어집니다.
 * 각 알파벳을 대문자는 소문자로, 소문자는 대문자로 변환해서 출력하는 코드를 작성해 보세요.
 *
 * 제한사항: 1 ≤ str의 길이 ≤ 20, str은 알파벳으로 이루어진 문자열
 * 입력: aBcDeFg
 * 출력: AbCdEfG
 */
#include <stdio.h>
#define LEN_INPUT 21

int main(void) {
    char s1[LEN_INPUT];
    scanf("%s", s1);

    for(int i=0 ; s1[i] != '\0' ; i++) {
        if (s1[i] >= 'a' && s1[i] <= 'z') {
            s1[i] -= 32;
        } else if ((s1[i] >= 'A' && s1[i] <= 'Z')) {
            s1[i] += 32;
        }
    }

    printf("%s", s1);

    return 0;
}
