#include <iostream>
#include <fstream>
#include <string>

class Transport
{
public:
	void Print(std::string filename)
	{
		Read();
		Sendtoprint();
	}
protected:
	virtual void Read(){}
	virtual void Sendtoprint() = 0;
};



int main()
{
	std::cout << "swaws\n";
}