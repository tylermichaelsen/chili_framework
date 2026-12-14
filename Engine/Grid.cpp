#include "Grid.h"


Grid::Grid(Graphics& gfx)
	:
	gfx(gfx)
{
	cellSize = 20;
	width = Graphics::ScreenWidth / cellSize;
	height = Graphics::ScreenHeight / cellSize;
}

Grid::Grid(Graphics& gfx, int in_width, int in_height, int in_cellSize)
	:
	gfx(gfx)
{
	width = in_width;
	height = in_height;
	cellSize = in_cellSize;
}

void Grid::DrawCell(Location loc, Color c) const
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
