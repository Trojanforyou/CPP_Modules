#pragma once

#include <string>
#include <iostream>
#include <stack>
template<typename T>

class MutantStack : public std::stack<T>
{
	public:

	MutantStack() = default;
	MutantStack(const MutantStack &other) = default;
	MutantStack &operator=(const MutantStack &other) = default;
	~MutantStack() = default;
		typedef typename 
	std::stack<T>::container_type::iterator iterator;
		iterator begin();
		iterator end();
};
#include "MutantStack.tpp"