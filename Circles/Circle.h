#pragma once
#include "Shape.h"
#include "Vector2.h"
#include <vector>
class Circle : Shape
{
	public:

		Circle();

		Circle(double x, double y);

		void Draw();

		void Update(int screenWidth, int screenHeight, std::vector<Circle>& circles);
private:
		int radius;

};

