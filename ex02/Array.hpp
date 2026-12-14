/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gahmed <gahmed@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:30:56 by gahmed            #+#    #+#             */
/*   Updated: 2026/12/14 12:30:58 by gahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <cstddef>
#include <exception>

template <typename T>
class Array
{
public:
	Array() : _data(NULL), _size(0) {}

	Array(unsigned int n) : _data(new T[n]()), _size(n) {}

	Array(Array const &other) : _data(NULL), _size(0)
	{
		*this = other;
	}

	Array &operator=(Array const &other)
	{
		if (this != &other)
		{
			T *tmp = new T[other._size]();
			for (unsigned int i = 0; i < other._size; i++)
				tmp[i] = other._data[i];
			delete[] _data;
			_data = tmp;
			_size = other._size;
		}
		return *this;
	}

	~Array()
	{
		delete[] _data;
	}

	T &operator[](unsigned int index)
	{
		if (index >= _size)
			throw OutOfBoundsException();
		return _data[index];
	}

	T const &operator[](unsigned int index) const
	{
		if (index >= _size)
			throw OutOfBoundsException();
		return _data[index];
	}

	unsigned int size() const
	{
		return _size;
	}

	class OutOfBoundsException : public std::exception
	{
	public:
		virtual const char *what() const throw()
		{
			return "Index out of bounds";
		}
	};

private:
	T				*_data;
	unsigned int	_size;
};

#endif
