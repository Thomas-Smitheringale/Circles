#include "Rectangle.h"
#include "Framework.h"

Rectangle::Rectangle()
{
	speed = (10.0 + (double)(rand() % 150)) / 10.0;
	position.x = 30 + rand() % 970;
	position.y = 30 + rand() % 770;
	dimensions.x = 10 + rand() % 90;
	dimensions.y = 10 + rand() % 90;
	r = rand() % 256;
	g = rand() % 256;
	b = rand() % 256;
	direction.x = 5 + rand() % 96;
	direction.y = 96 - direction.x;

	if (rand() % 2)
	{
		direction.negateX();
	}
	if (rand() % 2)
	{
		direction.negateY();
	}
}

Rectangle::Rectangle(double x, double y)
{
	speed = (10.0 + (double)(rand() % 150)) / 10.0;
	position.x = x;
	position.y = y;
	dimensions.x = 10 + rand() % 90;
	dimensions.y = 10 + rand() % 90;
	r = rand() % 256;
	g = rand() % 256;
	b = rand() % 256;
	direction.x = 5 + rand() % 96;
	direction.y = 96 - direction.x;

	if (rand() % 2)
	{
		direction.negateX();
	}
	if (rand() % 2)
	{
		direction.negateY();
	}
}

void Rectangle::Draw()
{
	ChangeColour(r, g, b);
	DrawRectangle(position.x, position.y, dimensions.x, dimensions.y);
}

void Rectangle::Update(int screenWidth, int screenHeight)
{
	bool collide = false;
	// If the circle hits the side, reverse x
	if (position.x >= screenWidth - dimensions.x && direction.x > 0)
	{
		direction.negateX();
		collide = true;
	}
	else if (position.x <= 0 && direction.x < 0)
	{
		direction.negateX();
		collide = true;
	}

	// If the circle hits the top or bottom, reverse y
	if (position.y >= screenHeight - dimensions.y && direction.y > 0)
	{
		direction.negateY();
		collide = true;
	}
	else if (position.y <= 0 && direction.y < 0)
	{
		direction.negateY();
		collide = true;
	}

	if (rand() % 200 == 0)
		Randomise();

	position.addVector(MakeMovementVector());

	Draw();
}