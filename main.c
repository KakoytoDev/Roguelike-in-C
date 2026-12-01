#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//map size
#define MAP_WIDTH 40
#define MAP_HEIGHT 20

// new data type
typedef enum
{
    TILE_FLOOR,
    TILE_WALL,
    TILE_TREE
} Tile;

//RENDER!
void render_map(Tile map[MAP_HEIGHT][MAP_WIDTH])
{
    for (int y = 0; y < MAP_HEIGHT; y++)
    {
        for (int x = 0; x < MAP_WIDTH; x++)
        {
            if (map[y][x] == TILE_FLOOR)
            {
                printf(".");
            }
            if (map[y][x] == TILE_WALL)
            {
                printf("#");
            }
            if (map[y][x] == TILE_TREE)
            {
                printf("T");
            }
        }

        printf("\n");
    }
}



int main(void)
{

//map
    Tile map[MAP_HEIGHT][MAP_WIDTH];

    for (int y = 0; y < MAP_HEIGHT; y++)
    {
        for (int x = 0; x < MAP_WIDTH; x++)
        {
            map[y][x] = TILE_WALL;
        }
    }

    render_map(map);

    printf("Press Enter to exit...\n");
    getchar();

    return 0;
}