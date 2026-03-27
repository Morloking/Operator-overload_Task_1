#include <iostream>

class Fraction {
private:
	int numerator_;
	int denominator_;

public:
	Fraction(int numerator, int denominator)
	{
		numerator_ = numerator;
		denominator_ = denominator;
		//нормализация дроби (чтобы код не дублировать и реализовать сравнение через перекрёстное умножение)
		if (denominator_ < 0) {
			denominator_ *= -1;
			numerator_ *= -1;
		}
	}
	bool operator==(const Fraction& otherFr) const { return (numerator_ * otherFr.denominator_) == (otherFr.numerator_ * denominator_);	}
	bool operator!=(const Fraction& otherFr) const { return !(*this == otherFr); }

	bool operator<(const Fraction& otherFr) const { return (numerator_ * otherFr.denominator_) < (otherFr.numerator_ * denominator_);}
	bool operator>(const Fraction& otherFr) const { return otherFr < *this; }

	bool operator<=(const Fraction& otherFr) const { return !(otherFr < *this); }
	bool operator>=(const Fraction& otherFr) const { return !(*this < otherFr); }
};

int main() {
	Fraction f1(4, 3);
	Fraction f2(6, 11);

	std::cout << "f1" << ((f1 == f2) ? " == " : " not == ") << "f2" << '\n';
	std::cout << "f1" << ((f1 != f2) ? " != " : " not != ") << "f2" << '\n';
	std::cout << "f1" << ((f1 < f2) ? " < " : " not < ") << "f2" << '\n';
	std::cout << "f1" << ((f1 > f2) ? " > " : " not > ") << "f2" << '\n';
	std::cout << "f1" << ((f1 <= f2) ? " <= " : " not <= ") << "f2" << '\n';
	std::cout << "f1" << ((f1 >= f2) ? " >= " : " not >= ") << "f2" << '\n';  

    return 0;
}
