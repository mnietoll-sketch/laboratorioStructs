#include <strings.h>
#include <stdio.h>
#include "structs.h"

int isSpace(char c){
	return c == ' ' || c == '\t' || c == '\n';
}

int isAlpha(char c){
	return ('a' <= c && c <= 'z') || ('A' <= c && c <= 'Z');
}

int isNum(char c){
	return '0' <= c && c <= '9';
}

int isAlNum(char c){
	return isAlpha(c) || isNum(c);
}

int isAlNumUnderline(char c){
	return isAlNum(c) || c == '_';
}

int getWord(char* word, int lim){
	int c;
	char *w = word;

	while(isSpace(c = getchar()));

	if(c != EOF){
		*w = c;
		w++;
	}

	if(!isAlpha(c) && c != '\"'){
		*w = '\0';
		return c;
	}

	for(; --lim > 0; w++){
		if(!isAlNumUnderline(*w = getchar())){
			ungetc(*w, stdin);
			break;
		}
	}

	*w = '\0';
	return word[0];
}
