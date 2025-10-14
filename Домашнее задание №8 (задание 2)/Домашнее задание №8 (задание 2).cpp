// Домашнее задание №8 (задание 2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>



class Fraction
{
	void  Print_class(Fraction* f, Fraction* g, Fraction* k, const std::string& mathematical_sign);
private:
	int numerator_;
	int denominator_;

public:
	Fraction(int numerator, int denominator)
	{
		numerator_ = numerator;
		denominator_ = denominator;
	}
	Fraction getCopy() const 
	{
		return Fraction(numerator_, denominator_);
	}
	Fraction operator+(Fraction other)
	{
		int general_denominator = (denominator_) * (other.denominator_);
		int temp_num1 = numerator_;
		int temp_den1 = denominator_;
		int temp_num2 = other.numerator_;
		int temp_den2 = other.denominator_;
		if (denominator_ != other.denominator_ &&
			(denominator_ % other.denominator_ != 0 || other.denominator_ % denominator_ != 0))
		{
			temp_num1 = numerator_ * other.denominator_;
			temp_num2 = other.numerator_ * denominator_;
			temp_den1 = general_denominator;
			temp_den2 = general_denominator;
		}
		else
		{
			if (denominator_ >= other.denominator_)
			{
				if (denominator_ % other.denominator_ == 0)
				{
					int multiplier = denominator_ / other.denominator_;
					temp_num2 = other.numerator_ * multiplier;
					temp_den2 = denominator_;
				}
			}
			else
			{
				if (other.denominator_ % denominator_ == 0)
				{
					int multiplier = other.denominator_ / denominator_;
					temp_num1 = numerator_ * multiplier;
					temp_den1 = other.denominator_;
				}
			}
		}
		 return Fraction(temp_num1 + temp_num2, temp_den1);
	}
	Fraction operator-(Fraction other)
	{
		int general_denominator = (denominator_) * (other.denominator_);
		int temp_num1 = numerator_;
		int temp_den1 = denominator_;
		int temp_num2 = other.numerator_;
		int temp_den2 = other.denominator_;
		if (denominator_ != other.denominator_ &&
			(denominator_ % other.denominator_ != 0 || other.denominator_ % denominator_ != 0))
		{
			temp_num1 = numerator_ * other.denominator_;
			temp_num2 = other.numerator_ * denominator_;
			temp_den1 = general_denominator;
			temp_den2 = general_denominator;
		}
		else
		{
			if (denominator_ >= other.denominator_)
			{
				if (denominator_ % other.denominator_ == 0)
				{
					int multiplier = denominator_ / other.denominator_;
					temp_num2 = other.numerator_ * multiplier;
					temp_den2 = denominator_;
				}
			}
			else
			{
				if (other.denominator_ % denominator_ == 0)
				{
					int multiplier = other.denominator_ / denominator_;
					temp_num1 = numerator_ * multiplier;
					temp_den1 = other.denominator_;
				}
			}
		}
		return Fraction(temp_num1 - temp_num2, temp_den1);
	}
	Fraction operator*(Fraction other)
	{
		
		return Fraction(numerator_ * other.numerator_, denominator_ * other.denominator_);
	}
	Fraction operator/(Fraction other)
	{

		return Fraction(numerator_ * other.denominator_, denominator_ * other.numerator_);
	}
	Fraction operator -()
	{

		return Fraction(-numerator_, denominator_);
	}
	Fraction& operator++() 
	{ 
		numerator_ += denominator_;
		return *this; 
	}
	Fraction operator++(int)
	{
		Fraction temp = *this;
		numerator_ += denominator_;
		return temp;
	}
	Fraction& operator--()
	{
		numerator_ -= denominator_;
		return *this;
	}
	Fraction operator--(int)
	{
		Fraction temp = *this;
		numerator_ -= denominator_;
		return temp;
	}
	void Print()
	{
		if (denominator_ < 0) 
		{
			numerator_ = -numerator_;
			denominator_ = -denominator_;
		}

		if (numerator_ == 0)
		{
			std::cout << "0";
		}
		
		else if (denominator_ == 1) 
		{
			std::cout << numerator_;
		}
	
		else {
			std::cout << numerator_ << "/" << denominator_;
		}
	}
};
 void  Print_class( Fraction* f, Fraction* g, Fraction* k, const std::string &mathematical_sign)
{
	 f->Print();
	 std::cout << mathematical_sign;
	 g->Print();
	 std::cout << "=";
	 k->Print();
}



int main()
{
	std::cout << "Enter the numerator of the fraction 1";
	int numer1;
	std::cin >> numer1;
	std::cout << std::endl;
	std::cout << "Enter the denominator of the fraction 1";
	int denomin1;
	std::cin >> denomin1;
	std::cout << std::endl;
	std::cout << "Enter the numerator of the fraction 2";
	int numer2;
	std::cin >> numer2;
	std::cout << std::endl;
	std::cout << "Enter the denominator of the fraction 2";
	int denomin2;
	std::cin >> denomin2;
	std::cout << std::endl;

	Fraction f1(numer1, denomin1);
	Fraction f2(numer2, denomin2);

	Fraction f3 = f1 + f2;
	Fraction f4 = f1 - f2;
	Fraction f5 = f1 * f2;
	Fraction f6 = f1 / f2;
	Fraction f1_copy1 = f1;
	Fraction f7 = ++f1_copy1 * f2;
	Fraction f1_copy2 = f1;
	Fraction original_f1_copy2 = f1_copy2.getCopy();
	Fraction f8 = f1_copy2-- * f2;
	Print_class(&f1, &f2, &f3, " + ");
	std::cout << std::endl;
	Print_class(&f1, &f2, &f4, " - ");
	std::cout << std::endl;
	Print_class(&f1, &f2, &f5, " * ");
	std::cout << std::endl;
	Print_class(&f1, &f2, &f6, " / ");
	std::cout << std::endl;
	std::cout << "++";
	Print_class(&f1_copy1, &f2, &f7, " * ");
	std::cout << std::endl;
	std::cout << "f1 to incrimen :";
	f1_copy1.Print();
	std::cout << std::endl;
	original_f1_copy2.Print();
	std::cout << "-- * ";
	f2.Print();
	std::cout << " = ";
	f8.Print();
	std::cout << std::endl;
	std::cout << "f1 after decrement: ";
	f1_copy2.Print();
	std::cout << std::endl;
	return 0;
}
