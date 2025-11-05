#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>

#define field_length 8


typedef enum
{
	TWO_PLAYERS,
	BOT
} game_mode_type;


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
} warships; // Number of different player's warships


typedef struct
{
	warships ships_left;
	square_type field[field_length][field_length];
} fleet;



game_mode_type game_mode;




void print_field(fleet players_fleet)
{
	puts(" ABCDEFGH");
	for (uint8_t i = 0; i < field_length; i++)
	{
		printf("%" PRIu8, i);
		for (uint8_t j = 0; j < field_length; j++)
			switch (players_fleet.field[i][j])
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
		puts("\n");
	}
}


void get_mode() // Player chooses mode
{
	char char_of_mode;
mode_chose:
	puts("Type 'p' to play with friend or type 'b' to play with bot: ");
	char_of_mode = getchar();
	putchar('\n');
	switch (char_of_mode)
	{
		case 'p':
			game_mode = TWO_PLAYERS;
			break;
		case 'b':
			game_mode = BOT;
			break;
		default:
			perror("Wrong character. Choose mode again");
			goto mode_chose;
	}
}


void get_arrangement(fleet *players_fleet)
// Player arranges their's ships
{
	print_field(*players_fleet);
	//...

}


void random_arrangement(fleet *bot_fleet)
// Fleet initialozation for bot
{
	print_field(*bot_fleet);
	//...
}


fleet fleet_init()
{
	fleet new_fleet = {{1, 2, 3, 4}}; // Initializing count of warships
	for (uint8_t y = 0; y < field_length; y++)
		for (uint8_t x = 0; x < field_length; x++)
			new_fleet.field[y][x] = SEA;
	return new_fleet;
}


/*
Possible arguments:
--help (-h)
	Print simple instruction how to play the game.
--bot (-b)
	Play with bot.
--player (-p)
	Play with second player.
*/
int main(int args, char *argv[])
{
	get_mode();	
	if (game_mode == TWO_PLAYERS)
	{
		fleet p1 = fleet_init();
		fleet p2 = fleet_init();
		print_field(p1);
		get_arrangement(&p1);
		print_field(p2);
		get_arrangement(&p2);
		//...
	}
	else
	{
		fleet p = fleet_init();
		fleet b = fleet_init();
		print_field(p);
		get_arrangement(&p);
		print_field(b);
		get_arrangement(&b);
		//...
	}
	return 0;
}
