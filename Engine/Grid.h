#pragma once
#include "Graphics.h"
#include "Location.h"
#include <assert.h>

class Grid {
private:
	int cellSize;
	int width;
	int height;
	Graphics& gfx;
public:
	Grid(Graphics& gfx, int in_width, int in_height, int in_cellSize);
	Grid(Graphics& gfx);
	void DrawCell(Location loc, Color c) const;
	void Draw(Color c) const;
	int GetGridWidth() const;
	int GetGridHeight() const;
};
