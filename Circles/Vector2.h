#pragma once
class Vector2
{
public:
	double x;
	double y;
	Vector2();

	Vector2(double x, double y);

	void negateX();
	void negateY();

	void addVector(Vector2 vector);

private:
};

