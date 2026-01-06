
#ifndef BIGINT_HPP
#define BIGINT_HPP

#include <iostream>
#include <vector>
#include <string>

class bigint {
private:
	// Armazena os dígitos em ordem reversa (dígito menos significativo primeiro)
	std::vector<unsigned char> digits;

	void remove_leading_zeros();

public:
	// Construtores
	bigint();
	bigint(unsigned long long n);
	bigint(const std::string& s);

	// Operadores de adição
	bigint operator+(const bigint& other) const;
	bigint& operator+=(const bigint& other);

	// Operadores de comparação
	bool operator==(const bigint& other) const;
	bool operator!=(const bigint& other) const;
	bool operator<(const bigint& other) const;
	bool operator>(const bigint& other) const;
	bool operator<=(const bigint& other) const;
	bool operator>=(const bigint& other) const;

	// Digit shift (base 10)
	bigint operator<<(size_t n) const; // shift para a esquerda
	bigint operator>>(size_t n) const; // shift para a direita

	// Output
	friend std::ostream& operator<<(std::ostream& os, const bigint& n);
};

#endif // BIGINT_HPP
