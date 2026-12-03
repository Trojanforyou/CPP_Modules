#pragma once

#include <string>
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include <cstdlib>
#include <ctime>


class Span
{
	private:
		unsigned int _N;
		std::vector<int> _num;
	public:
		Span() = default;
		Span(unsigned int N): _N(N) {};
		Span(const Span &other);
		Span &operator=(const Span &other);
		~Span() = default;
		
		template <typename Iterator>
		void addNumbers(Iterator begin, Iterator end);

		void			addNumber(int add);
		unsigned int	shortestSpan();
		unsigned int	longestSpan();
};

template <typename Iterator>
void Span::addNumbers(Iterator begin, Iterator end)
{
    std::vector<int> numbers(begin, end);

    if (numbers.size() > _N - _num.size())
        throw (std::runtime_error("Container is already full"));

    _num.insert(_num.end(), numbers.begin(), numbers.end());
}