#include "Grid.h"

Grid::Grid(Graphics& gfx)
	:
	gfx(gfx)
{
}

void Grid::DrawCell(Location loc, Color c) 
{
	gfx.DrawRectDim(loc.x * cellSize, loc.y * cellSize, cellSize, cellSize, c);
}

int Grid::GetGridWidth() const
{
	return width;
}

int Grid::GetGridHeight() const
{
	return height;
}
