#include <stdio.h>
#include <string.h>
#include "convert.h"

int main() {
	char text[256];

	printf("Enter text to convert to UPPER case: ");

	if (fgets(text, sizeof(text), stdin) != NULL) {

		text[strcspn(text, "\n")] = 0;

		to_upper_case(text);

		printf("Result: %s\n", text);
	} else {
		printf("Error reading input.\n");
	}

	return 0;
}