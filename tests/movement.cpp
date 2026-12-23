#include "../Langtons-ant/Langtons-ant/movement.h"
#include <cassert>

int main()
{
	// A rectangular board catches swapped dimensions.
	const int width = 5, height = 3;
	const int dx[] = { 0, 1, 0, -1 };
	const int dy[] = { -1, 0, 1, 0 };
	for (int x = 0; x < width; ++x)
	for (int y = 0; y < height; ++y)
	for (int heading = 0; heading < 4; ++heading)
	for (int black = 0; black < 2; ++black)
	{
		ant state = { x, y, heading };
		advance_ant(state, black != 0, width, height);
		const int turn = black ? 1 : -1;
		const int nx = x - turn * dy[heading];
		const int ny = y + turn * dx[heading];
		assert(dx[state.before] == nx - x && dy[state.before] == ny - y);
		assert(state.antX == ((ny < 0 || ny >= height) ?
			width - 1 - x : (nx + width) % width));
		assert(state.antY == ((nx < 0 || nx >= width) ?
			height - 1 - y : (ny + height) % height));
	}
}
