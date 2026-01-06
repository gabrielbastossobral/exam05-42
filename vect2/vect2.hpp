#ifndef VECT2_HPP
# define VECT2_HPP

# include <iostream>

class vect2
{
	private:
		int x;
		int y;
	public:
		vect2();
		vect2(int num1, int num2);
		vect2(const vect2 &source);
		vect2 &operator=(const vect2 &source);

		vect2 operator+(const vect2 &source) const;
		vect2 operator-(const vect2 &source) const;
		vect2 operator*(int scalar) const;
		vect2 &operator+=(const vect2 &source);
		vect2 &operator-=(const vect2 &source);
		vect2 &operator*=(int scalar);
		vect2 operator-() const;

		vect2 operator++(int);
		vect2 &operator++();
		vect2 operator--(int);
		vect2 &operator--();

		bool operator==(const vect2 &source) const;
		bool operator!=(const vect2 &source) const;

		int &operator[](int index);
		int operator[](int index) const;

		friend vect2 operator*(int scalar, const vect2 &source);
		friend std::ostream &operator<<(std::ostream &os, const vect2 &source);
};

#endif