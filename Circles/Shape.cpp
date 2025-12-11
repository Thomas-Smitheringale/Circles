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
