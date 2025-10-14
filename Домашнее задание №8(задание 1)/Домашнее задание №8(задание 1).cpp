// Домашнее задание №8(задание 1).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

class Fraction
{
private:
	int numerator_;
	int denominator_;

public:
	Fraction(int numerator, int denominator)
	{
		numerator_ = numerator;
		denominator_ = denominator;
	}
	bool operator == (Fraction other)
	{
		return (numerator_ == other.numerator_) && (denominator_ == other.denominator_);
	}
	bool operator != (Fraction other)
	{
		return !(*this== other);
	}
	bool operator > (Fraction other)
	{
		int general_denominator = (denominator_) * (other.denominator_);
		if (denominator_ != other.denominator_ && ((denominator_) % (other.denominator_) != 0 || (other.denominator_) % (denominator_)) != 0)
		{
			denominator_ = general_denominator;
			other.denominator_ = general_denominator;
		}
		else
			if (denominator_ >= other.denominator_)
			{
				denominator_ = other.denominator_;
			}
			else other.denominator_ = denominator_;
		if (denominator_ <= other.denominator_)
		{
			other.denominator_ = denominator_;
		}
		else denominator_ = other.denominator_;

		return (numerator_>other.numerator_) && (denominator_ == other.denominator_) || ((denominator_ == general_denominator) && (other.denominator_ == general_denominator));
		
	}
	bool operator < (Fraction other)
	{
		return !(*this > other);
	}
	bool operator <= (Fraction other)
	{
		return !(*this > other);
	}
	bool operator >= (Fraction other)
	{
		return !(*this < other);
	}
};

int main()
{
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

