#include "Circle.h"
#include "Framework.h"

Circle::Circle()
{
	speed = (10.0 + (double)(rand() % 150)) / 10.0;
	position.x = 30 + rand() % 970;
	position.y = 30 + rand() % 770;
	radius = 10 + rand() % 16;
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

Circle::Circle(double x, double y)
{
	speed = ((double)10 + (double)(rand() % 150)) / (double)10;
	position.x = x;
	position.y = y;
	radius = 10 + rand() % 16;
	r = rand() % 256;
	g = rand() % 256;
	b = rand() % 256;
	direction.x = 1 + rand() % 100;
	direction.y = 100 - direction.x;
	x -= radius;
	y -= radius;
	if (rand() % 2 == 1)
		direction.negateX();
	if (rand() % 2 == 1)
		direction.negateY();
}

void Circle::Draw()
{
	ChangeColour(r, g, b);
	DrawCircle(position.x, position.y, radius);
}

void Circle::Update(int screenWidth,int screenHeight, std::vector<Circle>& circles)
{
	if (IsButtonPressed(EButton::eLeft))
	{
		int mouseX;
		int mouseY;
		GetMousePosition(mouseX, mouseY);
		double mouseXDir = mouseX - position.x - radius;
		double mouseYDir = mouseY - position.y - radius;

		bool negativeX = false;
		bool negativeY = false;

		if (mouseXDir < 0)
		{
			mouseXDir = -mouseXDir;
			negativeX = true;
		}
		if (mouseYDir < 0)
		{
			mouseYDir = -mouseYDir;
			negativeY = true;
		}

		double mouseXYDir = mouseXDir + mouseYDir;
		double XmouseXYDir = mouseXDir / mouseXYDir;
		double YmouseXYDir = mouseYDir / mouseXYDir;

		if (negativeX)
		{
			XmouseXYDir = -XmouseXYDir;
		}
		if (negativeY)
		{
			YmouseXYDir = -YmouseXYDir;
		}


		direction.x = XmouseXYDir * 100;
		direction.y = YmouseXYDir * 100;
	}

	bool collide = false;
	// If the circle hits the side, reverse x
	if (position.x >= screenWidth - 2 * radius && direction.x > 0)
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
	if (position.y >= screenHeight - 2 * radius && direction.y > 0)
	{
		direction.negateY();
		collide = true;
	}
	else if (position.y <= 0 && direction.y < 0)
	{
		direction.negateY();
		collide = true;
	}
	if (collide && circles.size() < 1000 && spawnDelay <= 0)
	{
		Circle newCircle = Circle(position.x - radius, position.y - radius);

		circles.push_back(newCircle);
	}
	else if (spawnDelay > 0)
		spawnDelay--;

	if (rand()%200==0)
		Randomise();

	position.addVector(MakeMovementVector());

	Draw();
}



void Circle::Randomise()
{
	r = rand() % 256;
	g = rand() % 256;
	b = rand() % 256;
	speed = (10.0 + (double)(rand() % 150)) / 10.0;
}