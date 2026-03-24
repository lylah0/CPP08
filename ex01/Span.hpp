/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lylrandr <lylrandr@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 17:01:16 by lylrandr          #+#    #+#             */
/*   Updated: 2026/03/24 02:33:25 by lylrandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <exception>
#include <numeric>

class Span{
	private :
		std::vector<int>	_v;
		unsigned int		_max;
	public :
		Span(unsigned int N);
		Span(const Span& src);
		Span&	operator=(const Span& rhs);
		~Span();

		void	addNumber(int value);
		int		shortestSpan();
		int		longestSpan();
	
		template <typename T>
		void	addRange(T begin, T end){
		while (begin != end){
			addNumber(*begin);
			++begin;
		}
	}
};



#endif
