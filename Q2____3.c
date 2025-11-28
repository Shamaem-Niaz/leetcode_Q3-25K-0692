#include <stdio.h>
#include <string.h>

int main() {
    char words[5][50] = {"abc", "car", "ada", "racecar", "cool"};
    int n = 5; 

    for (int i = 0; i < n; i++) {
        int is_palindrome = 1; 
        int len = strlen(words[i]);

        for (int j = 0; j < len / 2; j++) {
            if (words[i][j] != words[i][len - j - 1]) {
                is_palindrome = 0;
                break;
            }
        }

        if (is_palindrome) {
            printf("%s\n", words[i]);
            return 0;  
        }
    }

    printf("\n");
    return 0;
}
