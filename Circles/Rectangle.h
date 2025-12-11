#pragma once
#include "Shape.h"
class Rectangle : Shape
{
public:
	Rectangle();

	Rectangle(double x, double y);

	void Draw();

	void Update(int screenWidth, int screenHeight);
private:
	Vector2 dimensions; //length and width

};

