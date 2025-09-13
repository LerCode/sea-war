#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <bool.h>

typedef enum
{
	EMPTY,
	SKELETON,
	MISS,
	CARRIER,
	BATTLESHIP,
	CRUISER,
	DESTROYER,
} square_types;

typedef struct 
{
	uint8_t count_carrier,
	count_battleship,
	count_cruiser,
	count_destroyer
} player;

square_types field1[8][8], field2[8][8];

void print_field(square_types field[8][8], )
{
	for (uint8_t i = 0u; i < 8; i++)
		for (uint8_t j = 0u; j < 8; j++)
			switch (field[i][j])
			{
				case EMPTY:
					putchar(' ');
					break;
				case SKELETON:
					putchar('#');
					break;
				case MISS:
					putchar('*');
					break;
				default:
					putchar();
			}
}

void player_init(square_types field[8][8])
{
	puts("Input coordinats of ");
	
}

int main(int args, char *argv[])
{
	
	return 0;
}
