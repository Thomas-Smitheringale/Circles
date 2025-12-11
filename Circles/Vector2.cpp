#include "Vector2.h"

Vector2::Vector2()
{
	x = 0;
	y = 0;
}

Vector2::Vector2(double x, double y)
{
	Vector2::x = x;
	Vector2::y = y;
}

void Vector2::negateX()
{
	x = -x;
}

void Vector2::negateY()
{
	y = -y;
}

void Vector2::addVector(Vector2 vector)
{
	x += vector.x;
	y += vector.y;
}
