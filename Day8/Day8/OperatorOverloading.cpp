#include<iostream>
using namespace std;

class Complex
{
	private:
	int real;
	int img;
	

	public:
	Complex(): real(0), img(0)
	{
	}
	Complex(int real, int img): real(real), img(img)
	{
	}

	void Accept()
	{
	cout<<"\n Please enter real and img data"<<endl;
	cin>>real;
	cin>>img;
	}
	void Display() const
	{
	cout<<"\n Complex["<<real<<"+j"<<img<<"]"<<endl;
	}

	Complex operator+(const Complex temp) const
       	{
		//Perform addition of (*this) and temp
	 return Complex(this->real + temp.real, this->img + temp.img);		
	}

	Complex operator-(const Complex temp) const
       	{
		//Perform subtraction of (*this) and temp
	 return Complex(this->real - temp.real, this->img - temp.img);		
	}
	Complex operator*(const Complex temp) const
       	{
		//Perform multiplication of (*this) and temp
	 return Complex(this->real*temp.real -this->img*temp.img, this->img*temp.img + temp.real*this->img);		
	}
	~Complex() {}

};


int main()
{

	
	Complex c1(10, 10), c2(20, 20);
	Complex c3;
	c3 = c1 + c2;
	c3.Display();
	
	c3 = c1 - c2;
	c3.Display();
	
	c3 = c1 * c2;
	c3.Display();
	return 0;
}
