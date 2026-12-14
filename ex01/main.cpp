/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gahmed <gahmed@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 00:06:22 by gahmed            #+#    #+#             */
/*   Updated: 2026/12/14 11:50:39 by gahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "iter.hpp"

static void printInt(const int &n)
{
	std::cout << n << std::endl;
}

static void increment(int &n)
{
	n += 1;
}

static void printString(const std::string &s)
{
	std::cout << s << std::endl;
}

template <typename T>
static void print(const T &value)
{
	std::cout << value << std::endl;
}

class Adder
{
public:
	Adder(int amount) : _amount(amount) {}
	void operator()(int &n) { n += _amount; }

private:
	int _amount;
};

int main(void)
{
	int numbers[] = {1, 2, 3, 4, 5};
	const int constNumbers[] = {10, 20, 30};
	std::string words[] = {"alpha", "beta", "gamma"};

	std::cout << "-- int array, function taking int& --" << std::endl;
	::iter(numbers, 5, printInt);

	std::cout << "-- int array, after increment() --" << std::endl;
	::iter(numbers, 5, increment);
	::iter(numbers, 5, printInt);

	std::cout << "-- const int array, instantiated function template --" << std::endl;
	::iter(constNumbers, 3, print<int>);

	std::cout << "-- std::string array, instantiated function template --" << std::endl;
	::iter(words, 3, print<std::string>);

	std::cout << "-- std::string array, function taking const& --" << std::endl;
	::iter(words, 3, printString);

	std::cout << "-- int array, functor with non-const operator() --" << std::endl;
	::iter(numbers, 5, Adder(10));
	::iter(numbers, 5, printInt);

	return 0;
}
