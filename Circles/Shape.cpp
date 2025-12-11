#include "Shape.h"

Vector2 Shape::MakeMovementVector()
{
	{
		Vector2 movement{};
		movement.x = speed * direction.x / 100;
		movement.y = speed * direction.y / 100;
		return movement;
	}
}

void Shape::Randomise()
{
	r = rand() % 256;
	g = rand() % 256;
	b = rand() % 256;
	speed = (10.0 + (double)(rand() % 150)) / 10.0;
}