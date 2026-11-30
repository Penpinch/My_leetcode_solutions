#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isValid(char *s){
    char stack[500];
    int top = -1;

    for(int i = 0; s[i] != '\0'; i++){
        char c = s[i];

        if(c == '(' || c == '{' || c == '['){ stack[++top] = c;} 
        else if (c == ')' || c == '}' || c == ']'){
            if(top == -1){ return false; }

            char t = stack[top--];

            if((c == ')' && t != '(') || (c == '}' && t != '{') || (c == ']' && t != '[')){ return false; }
        }
    }
    bool balanced = (top == -1);
    return balanced;
}

int main(){
    char cadena[100];

    printf("Type a sentence: "); fgets(cadena, 50, stdin);

    cadena[strcspn(cadena, "\n")] = '\0';

    if(isValid(cadena)){ printf("Balanced\n"); }
    else { printf("Not balanced"); }

    return 0;
}
