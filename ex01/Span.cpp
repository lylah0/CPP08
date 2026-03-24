/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lylrandr <lylrandr@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 17:09:36 by lylrandr          #+#    #+#             */
/*   Updated: 2026/03/24 14:50:46 by lylrandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(unsigned int N) : _max(N){
	std::cout << "Default contructor called" << std::endl;
}

Span::Span(const Span& src){
	std::cout << "Copy constructor called" << std::endl;
	_max = src._max;
}

Span&	Span::operator=(const Span& rhs){
	std::cout << "Operator= constructor called" << std::endl;
	if (this != &rhs){
		this->_max = rhs._max;
	}
	return (*this);
}

Span::~Span(){
	std::cout << "Destructor called" << std::endl;
}

void	Span::addNumber(int value){
	if (this->_max == this->_v.size()){
		throw std::runtime_error("Already max numbers in the vector");
	}
	else{
		this->_v.push_back(value);
	}
}

int	Span::shortestSpan(){
	std::vector<int>			result(_v.size());
	std::vector<int>::iterator	it;

	if (this->_v.size() <= 1)
		throw std::runtime_error("Too little values in the vector");
	std::sort(this->_v.begin(), this->_v.end());
	std::adjacent_difference(this->_v.begin(), this->_v.end(), result.begin());
	it = std::min_element(result.begin() + 1, result.end());
	return (*it);
}

int	Span::longestSpan(){
	if (this->_v.size() <= 1)
		throw std::runtime_error("Too little values in the vector");
	std::sort(this->_v.begin(), this->_v.end());
	return (this->_v.back() - this->_v.front());
}
