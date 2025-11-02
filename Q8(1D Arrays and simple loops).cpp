#include <stdio.h>

int main() {
    char str[200];
    
    for(int i=0; i < sizeof(str);i++){
    	str[i]=0;
	}
    
    printf("Enter a string:\n");

    scanf("%[^A-Za-z]", str);

    printf("Non-alphabetic characters entered: %s\n", str);

    return 0;
}

