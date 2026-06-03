#include <strings.h>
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

int getWord(char* word, int limit){
	;
}
