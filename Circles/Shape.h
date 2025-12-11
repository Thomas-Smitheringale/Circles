#pragma once
#include "Vector2.h"
#include <stdlib.h>
class Shape
{
public:

protected:
	Vector2 position;
	Vector2 direction;
	unsigned char r = 0;
	unsigned char g = 0;
	unsigned char b = 0;
	double speed;
	int spawnDelay = 5;

	Vector2 MakeMovementVector();
	void Randomise();

private:
};

