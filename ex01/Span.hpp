/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lylrandr <lylrandr@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 17:01:16 by lylrandr          #+#    #+#             */
/*   Updated: 2026/08/07 14:25:55 by lylrandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

# include <iostream>
# include <exception>
# include <numeric>
# include <vector>
# include <stdexcept>
# include <algorithm>
# include <iterator>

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
		unsigned int	shortestSpan() const;
		unsigned int	longestSpan() const;

		template <typename T>
		void addRange(T begin, T end){
			if (this->_v.size() + std::distance(begin, end) > this->_max)
				throw std::runtime_error("Not enough space in the Span");
			this->_v.insert(this->_v.end(), begin, end);
		}
};


#endif
