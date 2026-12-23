#pragma once

struct ant {
	int antX;
	int antY;
	int before;
};

inline void advance_ant(ant& state, bool black, int width, int height)
{
	// Directions are up, right, down, left in screen coordinates.
	state.before = (state.before + (black ? 1 : 3)) % 4;
	switch (state.before)
	{
	case 0: --state.antY; break;
	case 1: ++state.antX; break;
	case 2: ++state.antY; break;
	case 3: --state.antX; break;
	}

	// Crossing an edge reflects the position along the opposite edge.
	if (state.antX < 0 || state.antX >= width)
	{
		state.antX = state.antX < 0 ? width - 1 : 0;
		state.antY = height - 1 - state.antY;
	}
	else if (state.antY < 0 || state.antY >= height)
	{
		state.antY = state.antY < 0 ? height - 1 : 0;
		state.antX = width - 1 - state.antX;
	}
}
