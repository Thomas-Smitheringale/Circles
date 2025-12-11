/*
    Start shape drawing file
*/

#include <iostream>
#include "Framework.h"
#include "Circle.h"
#include <map>
#include <vector>
#include "Rectangle.h"

// Variables with global scope - do not rename them, feel free to change values though

// Screen dimensions
int gScreenWidth{1000};
int gScreenHeight{800};

// Delay to slow things down
int gTimeDelayMS{10};

using namespace std;

int numberOfCircles = 1;
int numberOfRectangles = 10;

int main()
{
	srand(time(0));
	std::cout << "Hello circles" << endl;

	vector<Circle> circles;

	for (int i = 0; i < numberOfCircles; i++)
	{
		Circle circle = Circle();

		circles.push_back(circle);
	}

	vector<Rectangle> rectangles;

	for (int i = 0; i < numberOfRectangles; i++)
	{
		Rectangle rectangle = Rectangle();

		rectangles.push_back(rectangle);
	}


	int mouseX;
	int mouseY;

	int radius = 50;

	int centreRadius = 80;

	while(UpdateFramework())
	{
		GetMousePosition(mouseX, mouseY);
		for (Circle &circle : circles)
		{
			circle.Update(gScreenWidth,gScreenHeight,circles);
		}

		for (Rectangle& rectangle : rectangles)
		{
			rectangle.Update(gScreenWidth, gScreenHeight);
		}

		if (IsButtonPressed(EButton::eRight))
		{
			Circle newCircle = Circle(mouseX,mouseY);

			newCircle.Draw();

			circles.push_back(newCircle);
		}

		
		
	}

	cout << "Bye bye" << endl;

	return 0;
}
