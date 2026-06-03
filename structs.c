#include <strings.h>
#include "structs.h"

int isSpace(char c){
	return c == ' ' || c == '\t' || c == '\n';
}

int isAlpha(char c){
	return ('a' <= c && c <= 'z') || ('A' <= c && c <= 'Z');
}
