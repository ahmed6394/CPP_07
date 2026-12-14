/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gahmed <gahmed@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:31:07 by gahmed            #+#    #+#             */
/*   Updated: 2026/12/14 16:13:17 by gahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Array.hpp"

int main(void)
{
	std::cout << "-- empty array --" << std::endl;
	Array<int> empty;
	std::cout << "size: " << empty.size() << std::endl;
	try
	{
		empty[0] = 1;
	}
	catch (std::exception const &e)
	{
		std::cout << "empty[0]: " << e.what() << std::endl;
	}

	std::cout << "\n-- int array, default initialization --" << std::endl;
	Array<int> numbers(5);
	std::cout << "size: " << numbers.size() << std::endl;
	for (unsigned int i = 0; i < numbers.size(); i++)
		std::cout << "numbers[" << i << "] = " << numbers[i] << std::endl;

	std::cout << "\n-- write and read --" << std::endl;
	for (unsigned int i = 0; i < numbers.size(); i++)
		numbers[i] = i * 10;
	for (unsigned int i = 0; i < numbers.size(); i++)
		std::cout << "numbers[" << i << "] = " << numbers[i] << std::endl;

	std::cout << "\n-- deep copy (copy constructor) --" << std::endl;
	Array<int> copy(numbers);
	copy[0] = 999;
	std::cout << "copy[0]:    " << copy[0] << std::endl;
	std::cout << "numbers[0]: " << numbers[0] << std::endl;

	std::cout << "\n-- deep copy (assignment) --" << std::endl;
	Array<int> assigned;
	assigned = numbers;
	assigned[1] = 888;
	std::cout << "assigned[1]: " << assigned[1] << std::endl;
	std::cout << "numbers[1]:  " << numbers[1] << std::endl;

	std::cout << "\n-- scope copy (like provided main) --" << std::endl;
	{
		Array<int> tmp = numbers;
		Array<int> test(tmp);
		test[2] = 777;
		std::cout << "test[2]:    " << test[2] << std::endl;
		std::cout << "numbers[2]: " << numbers[2] << std::endl;
	}
	std::cout << "numbers still alive, size: " << numbers.size() << std::endl;

	std::cout << "\n-- out of bounds --" << std::endl;
	try
	{
		numbers[-2] = 0;
	}
	catch (std::exception const &e)
	{
		std::cout << "numbers[-2]: " << e.what() << std::endl;
	}
	try
	{
		numbers[numbers.size()] = 0;
	}
	catch (std::exception const &e)
	{
		std::cout << "numbers[size]: " << e.what() << std::endl;
	}

	std::cout << "\n-- const access --" << std::endl;
	Array<int> const constNumbers(numbers);
	std::cout << "constNumbers[0]: " << constNumbers[0] << std::endl;
	std::cout << "constNumbers size: " << constNumbers.size() << std::endl;

	std::cout << "\n-- string array --" << std::endl;
	Array<std::string> words(3);
	words[0] = "hello";
	words[1] = "42";
	words[2] = "templates";
	for (unsigned int i = 0; i < words.size(); i++)
		std::cout << "words[" << i << "] = " << words[i] << std::endl;

	return 0;
}
