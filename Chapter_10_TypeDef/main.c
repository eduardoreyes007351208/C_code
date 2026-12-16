#include <stdio.h>

struct animal {
	char *name;
	int leg_count, speed;
};

// original name 	new name
//
//
typedef struct animal animal;

int main(void) {
	
	animal zebra = {.name="zander", .leg_count=4};
	printf("Name: %s, Num of legs: %d\n", zebra.name, zebra.leg_count);
};
