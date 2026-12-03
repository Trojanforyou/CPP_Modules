#include "Span.hpp"

int main()
{
    std::srand(std::time(0));
	try
	{
		Span sp(10000);
		for (int i = 0; i < 10000; i++)
        	sp.addNumber(std::rand());
		std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
    	std::cout << "Longest: " << sp.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	try
	{
		Span sp(2);
		sp.addNumber(10);
		sp.addNumber(20);
		sp.addNumber(30);
		std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest: " << sp.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::vector<int> numbers;

    numbers.push_back(6);
    numbers.push_back(3);
    numbers.push_back(17);
    numbers.push_back(9);
    numbers.push_back(11);

    Span sp(5);

    sp.addNumbers(numbers.begin(), numbers.end());

    std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
    std::cout << "Longest: " << sp.longestSpan() << std::endl;
	
}