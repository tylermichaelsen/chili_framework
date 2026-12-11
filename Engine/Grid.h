#pragma once
#include "Graphics.h"
#include "Location.h"

class Grid {
private:
	int cellSize = 16;
	int width = 10;
	int height = 10;
	Graphics& gfx;
public:
	Grid(Graphics& gfx);
	void DrawCell(Location loc, Color c);
	int GetGridWidth() const;
	int GetGridHeight() const;
};
