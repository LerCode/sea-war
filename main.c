#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>

typedef enum
{
	two_players,
	bot
} game_mode;

typedef enum
{
	SEA,
	SKELETON,
	MISS,
	CARRIER,
	BATTLESHIP,
	CRUISER,
	DESTROYER
} square_type;

typedef struct 
{
	uint8_t count_carrier,
	count_battleship,
	count_cruiser,
	count_destroyer
} fleet; //Number of battleships

typedef struct
{
	fleet ships_left;
	square_type field[8][8];
	uint8_t score;
} players_field;


game_mode mode;

void print_field(square_type field[8][8])
{
	puts(" ABCDEFGH");
	for (uint8_t i = 0; i < 8; i++)
	{
		printf("%hhu", i);
		for (uint8_t j = 0; j < 8; j++)
			switch (field[i][j])
			{
				case SKELETON:
					putchar('X');
					break;
				case MISS:
					putchar('*');
					break;
				default:
					putchar(' ');
			}
	}
}

void get_mode()// Player chooses mode
{
	char char_of_mode;
mode_chose:
	puts("Type 'p' to play with friend or type 'b' to play with bot: ");
	char_of_mode = getchar();
	putchar('\n');
	switch (char_of_mode)
	{
		case 'p':
			mode = two_players;
			break;
		case 'b':
			mode = bot;
			break;
		default:
			perror("Wrong character. Choose mode again");
			goto mode_chose;
	}
}

void get_arrangement(square_type field[8][8])
{
}

int main(int args, char *argv[])
{
	get_mode();	
	return 0;
}
