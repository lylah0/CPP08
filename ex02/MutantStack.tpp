/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lylrandr <lylrandr@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 14:31:13 by lylrandr          #+#    #+#             */
/*   Updated: 2026/03/24 15:01:52 by lylrandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

template <typename T>
MutantStack<T>::MutantStack(){
	std::cout << "Default constructor called" << std::endl;
}

template <typename T>
MutantStack<T>::MutantStack(const MutantStack& src) : std::stack<T>(src){
	std::cout << "Copy constructor called" << std::endl;

}

template <typename T>
MutantStack<T>&	MutantStack<T>::operator=(const MutantStack& rhs){
	std::cout << "Operator= constructor called" << std::endl;
	std::stack<T>::operaotr=(rhs);
	return (*this);
}

template <typename T>
MutantStack<T>::~MutantStack(){
	std::cout << "Destructor constructor called" << std::endl;
}

template <typename T>
typename MutantStack<T>::iterator	MutantStack<T>::begin(){
	return (this->c.begin());
}

template <typename T>
typename MutantStack<T>::iterator	MutantStack<T>::end(){
	return(this->c.end());
}
