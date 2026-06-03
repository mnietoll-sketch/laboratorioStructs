#include <stdio.h>
#include <stdlib.h>
#include <strings.h>
#include "structs.h"
#define LIMIT 1000

int main(){
	char *word = (char*)malloc(sizeof(char) * LIMIT);
	
	while(getWord(word, LIMIT) != EOF)
		printf("%s\n", word);
	free(word);
	return 0;
}
