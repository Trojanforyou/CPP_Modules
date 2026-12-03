#include "Span.hpp"

void Span::addNumber(int add)
{
	if (_num.size() >= _N)
		throw (std::runtime_error("Container is already full"));
	_num.push_back(add);
}

unsigned int Span::shortestSpan()
{
	long long res = 0;
	long long comp = LLONG_MAX;
	std::vector<int> numCopy = _num;

	if (_num.size() < 2)
		throw(std::runtime_error("Vector is low"));
	std::sort(numCopy.begin(), numCopy.end());
	for (size_t i = 0; i < numCopy.size() - 1; i++)
	{
		res = static_cast<long long>(numCopy[i + 1]) - numCopy[i];
		if (res < comp)
			comp = res;
	}
	return (static_cast<unsigned int>(comp));
}

unsigned int Span::longestSpan()
{
	if (_num.size() < 2)
		throw(std::runtime_error("Vector is low"));
	auto min = std::min_element(_num.begin(), _num.end());
	auto max = std::max_element(_num.begin(), _num.end());
	unsigned int res = static_cast<unsigned int>(static_cast<long long>(*max) - *min);
	return (res);
}

Span::Span(const Span &other)
{
	*this = other;
}
Span &Span::operator=(const Span &other)
{
	if(this != &other)
	{
		this->_N = other._N;
		this->_num = other._num;
	}
	return (*this);
}

