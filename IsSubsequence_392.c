#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isSubsequence(char* s, char* t){
    if(strcmp(s, "") == 0){ return true; }

    int j = 0;
    for(int i = 0; t[i] != '\0'; i++){
        if(t[i] == s[j]){ 
            j++; 

            if(s[j] == '\0'){ return true; }
        }
    }
    return false;
}

int main(){
    char *str_1 = "aec";
    char *str_2 = "abcde";
    bool r = isSubsequence(str_1, str_2);

    printf("%s", (r) ? "Is" : "Is not");

    return 0;
}
