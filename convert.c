#include "convert.h"
#include <ctype.h>
#include <stdio.h>

void to_upper_case(char *text) {
	if (text == NULL) return;

	for (int i = 0; text[i] != '\0'; i++) {
		text[i] = toupper((unsigned char)text[i]);
	}
}

void to_lower_case(char *text) {
	if (text == NULL) return;

	for (int i = 0; text[i] != '\0'; i++) {
		text[i] = tolower((unsigned char)text[i]);
	}
}