/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lylrandr <lylrandr@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 15:15:29 by lylrandr          #+#    #+#             */
/*   Updated: 2026/03/23 16:57:31 by lylrandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <vector>

int	main(){
	std::vector<int> vec;

	vec.push_back(0);
	vec.push_back(5);
	vec.push_back(11);
	vec.push_back(100);
	try{
		std::vector<int>::iterator it;
		it = easyfind(vec, 2);
		std::cout << "Value found : " << *it << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
	try{
		std::vector<int>::iterator it;
		it = easyfind(vec, 11);
		std::cout << "Value found : " << *it << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
	return (0);
}
