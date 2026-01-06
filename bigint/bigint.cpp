
#include "bigint.hpp"
#include <algorithm>
#include <cctype>

// Remove zeros à esquerda (internamente, zeros no final do vetor)
void bigint::remove_leading_zeros() {
	while (digits.size() > 1 && digits.back() == 0)
		digits.pop_back();
}

// Construtor padrão: zero
bigint::bigint() : digits(1, 0) {}

// Construtor a partir de inteiro
bigint::bigint(unsigned long long n) {
	if (n == 0) {
		digits.push_back(0);
	} else {
		while (n > 0) {
			digits.push_back(n % 10);
			n /= 10;
		}
	}
}

// Construtor a partir de string
bigint::bigint(const std::string& s) {
	digits.clear();
	for (auto it = s.rbegin(); it != s.rend(); ++it) {
		if (std::isdigit(*it))
			digits.push_back(*it - '0');
	}
	if (digits.empty())
		digits.push_back(0);
	remove_leading_zeros();
}

// Operador de adição
bigint bigint::operator+(const bigint& other) const {
	bigint result;
	result.digits.clear();
	size_t maxlen = std::max(digits.size(), other.digits.size());
	unsigned carry = 0;
	for (size_t i = 0; i < maxlen || carry; ++i) {
		unsigned sum = carry;
		if (i < digits.size()) sum += digits[i];
		if (i < other.digits.size()) sum += other.digits[i];
		result.digits.push_back(sum % 10);
		carry = sum / 10;
	}
	result.remove_leading_zeros();
	return result;
}

bigint& bigint::operator+=(const bigint& other) {
	*this = *this + other;
	return *this;
}

// Operadores de comparação
bool bigint::operator==(const bigint& other) const {
	return digits == other.digits;
}

bool bigint::operator!=(const bigint& other) const {
	return !(*this == other);
}

bool bigint::operator<(const bigint& other) const {
	if (digits.size() != other.digits.size())
		return digits.size() < other.digits.size();
	for (size_t i = digits.size(); i-- > 0;) {
		if (digits[i] != other.digits[i])
			return digits[i] < other.digits[i];
	}
	return false;
}

bool bigint::operator>(const bigint& other) const {
	return other < *this;
}

bool bigint::operator<=(const bigint& other) const {
	return !(other < *this);
}

bool bigint::operator>=(const bigint& other) const {
	return !(*this < other);
}

// Digit shift para a esquerda (multiplica por 10^n)
bigint bigint::operator<<(size_t n) const {
	if (*this == bigint(0)) return *this;
	bigint result = *this;
	result.digits.insert(result.digits.begin(), n, 0);
	return result;
}

// Digit shift para a direita (divide por 10^n, truncando)
bigint bigint::operator>>(size_t n) const {
	if (digits.size() <= n)
		return bigint(0);
	bigint result = *this;
	result.digits.erase(result.digits.begin(), result.digits.begin() + n);
	result.remove_leading_zeros();
	return result;
}

// Impressão
std::ostream& operator<<(std::ostream& os, const bigint& n) {
	for (auto it = n.digits.rbegin(); it != n.digits.rend(); ++it)
		os << (char)(*it + '0');
	return os;
}
