
#include <string.h>

/*
 * LeetCode 0003
 * Longest Substring Without Repeating Characters
 *
 * Approach 1: Character Tracking Array
 * Time complexity: O(n^2) upper bound
 * Space complexity: O(1)
 */

int lengthOfLongestSubstring_v1(char* s) {
    int cont, max, i, j, len;

    len = strlen(s);
    max = 0;

    for(i = 0; i < len; i++) {
        int seen[256] = {0};

        j = i;
        cont = 0;

        while(j < len && seen[(unsigned char)s[j]] == 0) {
            seen[(unsigned char)s[j]] = 1;
            cont++;
            j++;
        }

        if(cont > max)
            max = cont;
    }

    return max;
}


/*
 * Approach 2: Sliding Window
 * Time complexity: O(n)
 * Space complexity: O(1)
 */

int lengthOfLongestSubstring_v2(char* s) {
    int seen[256] = {0};
    int i = 0, j = 0, max = 0, cont;

    while(s[j] != '\0') {

        while(seen[(unsigned char)s[j]] == 1) {
            seen[(unsigned char)s[i]] = 0;
            i++;
        }

        seen[(unsigned char)s[j]] = 1;

        cont = j - i + 1;

        if(cont > max)
            max = cont;

        j++;
    }

    return max;
}
