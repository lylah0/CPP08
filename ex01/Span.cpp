/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lylrandr <lylrandr@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 17:09:36 by lylrandr          #+#    #+#             */
/*   Updated: 2026/08/07 14:27:51 by lylrandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(unsigned int N) : _max(N){
	std::cout << "Constructor called" << std::endl;
}

Span::Span(const Span& src){
	std::cout << "Copy constructor called" << std::endl;
	_v = src._v;
	_max = src._max;
}

Span&	Span::operator=(const Span& rhs){
	std::cout << "Operator= constructor called" << std::endl;
	if (this != &rhs){
		this->_v = rhs._v;
		this->_max = rhs._max;
	}
	return (*this);
}

Span::~Span(){
	std::cout << "Destructor called" << std::endl;
}

void	Span::addNumber(int value){
	if (this->_max == this->_v.size())
		throw std::runtime_error("Already max numbers in the vector");
	else
		this->_v.push_back(value);
}

unsigned int	Span::shortestSpan() const{
	if (this->_v.size() <= 1)
		throw std::runtime_error("Too little values in the vector");

	std::vector<long>	sorted(this->_v.begin(), this->_v.end());
	std::vector<long>	diff(sorted.size());

	std::sort(sorted.begin(), sorted.end());
	std::adjacent_difference(sorted.begin(), sorted.end(), diff.begin());
	return (static_cast<unsigned int>(*std::min_element(diff.begin() + 1, diff.end())));
}

unsigned int	Span::longestSpan() const{
	if (this->_v.size() <= 1)
		throw std::runtime_error("Too little values in the vector");
	long	max = *std::max_element(this->_v.begin(), this->_v.end());
	long	min = *std::min_element(this->_v.begin(), this->_v.end());

	return (static_cast<unsigned int>(max - min));
}
