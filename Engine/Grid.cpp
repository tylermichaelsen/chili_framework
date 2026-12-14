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
	assert(in_width * in_cellSize <= Graphics::ScreenWidth);
	assert(in_height * in_cellSize <= Graphics::ScreenHeight);
	width = in_width;
	height = in_height;
	cellSize = in_cellSize;
}

void Grid::DrawCell(Location loc, Color c) const
{
	assert(loc.x >= 0);
	assert(loc.x <= width);
	assert(loc.y >= 0);
	assert(loc.y <= height);
	
	gfx.DrawRectDim(loc.x * cellSize, loc.y * cellSize, cellSize, cellSize, c);
}

void Grid::Draw(Color c) const
{
	for (int x = 0; x < width; x++) {
		for (int y = 0; y < height; y++) {
			DrawCell({ x,y }, c);
		}
	}
}

int Grid::GetGridWidth() const
{
	return width;
}

int Grid::GetGridHeight() const
{
	return height;
}
