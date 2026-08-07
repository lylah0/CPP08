/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lylrandr <lylrandr@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 15:15:29 by lylrandr          #+#    #+#             */
/*   Updated: 2026/08/07 14:42:02 by lylrandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <vector>

int	main(){
	std::vector<int> vec;

	vec.push_back(0);
	std::cout << "Adding 0" << std::endl;
	vec.push_back(5);
	std::cout << "Adding 5" << std::endl;
	vec.push_back(11);
	std::cout << "Adding 11" << std::endl;
	vec.push_back(100);
	std::cout << "Adding 100" << std::endl;
	try{
		std::vector<int>::iterator it;
		std::cout << "Searching for value 2" << std::endl;
		it = easyfind(vec, 2);
		std::cout << "Value found : " << *it << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
	try{
		std::vector<int>::iterator it;
		std::cout << "Searching for value 11" << std::endl;
		it = easyfind(vec, 11);
		std::cout << "Value found : " << *it << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
	return (0);
}
