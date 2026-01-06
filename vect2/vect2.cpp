#include "vect2.hpp"

vect2::vect2() : x(0), y(0) {};

vect2::vect2(int num1, int num2) : x(num1), y(num2) {};

vect2::vect2(const vect2 &source) : x(source.x), y(source.y) {};

vect2 &vect2::operator=(const vect2 &source)
{
	this->x = source.x;
	this->y = source.y;
	return *this;
}

vect2 vect2::operator+(const vect2 &source) const
{
	return (vect2(this->x + source.x, this->y + source.y));
}

vect2 vect2::operator-(const vect2 &source) const
{
	return (vect2(this->x - source.x, this->y - source.y));
}

vect2 vect2::operator*(int scalar) const
{
	return (vect2(this->x * scalar, this->y * scalar));
}

vect2 &vect2::operator+=(const vect2 &source)
{
	this->x += source.x;
	this->y += source.y;
	return *this;
}

vect2 &vect2::operator-=(const vect2 &source)
{
	this->x -= source.x;
	this->y -= source.y;
	return *this;
}

vect2 &vect2::operator*=(int scalar)
{
	this->x *= scalar;
	this->y *= scalar;
	return *this;
}

vect2 vect2::operator-() const
{
	return (vect2(-x, -y));
}

vect2 vect2::operator++(int)
{
	vect2 tmp;
	tmp = *this;
	this->x++;
	this->y++;
	return tmp;
}

vect2 &vect2::operator++()
{
	this->x++;
	this->y++;
	return *this;
}

vect2 vect2::operator--(int)
{
	vect2 tmp;
	tmp = *this;
	this->x--;
	this->y--;
	return tmp;
}

vect2 &vect2::operator--()
{
	this->x--;
	this->y--;
	return *this;
}

bool vect2::operator==(const vect2 &source) const
{
	return(this->x == source.x && this->y == source.y);
}

bool vect2::operator!=(const vect2 &source) const
{
	return(this->x != source.x && this->y != source.y);
}

int vect2::operator[](int index) const
{
	return(index == 0 ? this->x : this->y);
}

int &vect2::operator[](int index)
{
	return(index == 0 ? this->x : this->y);
}

vect2 operator*(int scalar, const vect2 &source)
{
	return (vect2(scalar * source.x, scalar * source.y));
}

std::ostream &operator<<(std::ostream &os, const vect2 &source)
{
	os << "{" << source.x << ", " << source.y << "}";
	return os;
}