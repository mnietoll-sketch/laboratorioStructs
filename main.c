#include <stdio.h>
#include <stdlib.h>
#include <strings.h>
#include "structs.h"
#define LIMIT 1000

int main(){
	char *word = (char*)malloc(sizeof(char) * LIMIT);
	getWord(word, LIMIT);
	printf("%s\n", word);
	free(word);
}
