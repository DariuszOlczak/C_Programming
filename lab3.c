#include <stdio.h>

int main (){
	
	
	char temp_array[30];	
	char user_input;
	int i = 0;
	
	printf("Please enter a word:\n");
	
	while (1){		
		user_input = (char) getchar();
		if (user_input == '\n') break;
		temp_array[i] = user_input;
		i++;
	
	}
	
	// Task 1. Make a valid string input.
	// To have this as a valid String input we need to Nullyfy it at the end
	
	temp_array[i] = '0';
	
	char reflected_array[i*2 + 1];
	
	for (int j = 0; j < i; j++){
		reflected_array[j] = temp_array[j];
		reflected_array[i*2 -1 - j]	= temp_array[j];
	}
	
	reflected_array[i*2] = '\0';
	printf("The reflected Array String is: %s\n", reflected_array);	
	return 0;
}