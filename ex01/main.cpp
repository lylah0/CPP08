/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lylrandr <lylrandr@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 18:49:11 by lylrandr          #+#    #+#             */
/*   Updated: 2026/03/24 02:46:07 by lylrandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <cstdlib>

void	outOfBounds(){
	Span	outOfBounds(1);

	std::cout << "===test 1 : Out of bounds" << std::endl;
	try{
		outOfBounds.addNumber(4);
		std::cout << "Adding number : 4" << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
	try{
		outOfBounds.addNumber(10);
		std::cout << "Adding number : 10" << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
}

void	spanDifCheck(){
	Span	checkSpanDif(3);
	Span	checkSpanFail(1);
	Span	checkEmpty(0);

	std::cout << "===test 2 : span diff/fail" << std::endl;
	try{
		checkSpanDif.addNumber(4);
		std::cout << "Adding number : 4" << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
	try{
		checkSpanDif.addNumber(10);
		std::cout << "Adding number : 10" << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
	try{
		checkSpanDif.addNumber(100);
		std::cout << "Adding number : 100" << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
	try{
		std::cout << "--Longest span : " << checkSpanDif.longestSpan() << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
	try{
		std::cout << "--Shortest span : " << checkSpanDif.shortestSpan() << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
	try{
		checkSpanFail.addNumber(2);
		std::cout << "Adding number : 2" << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
	try{
		checkSpanFail.shortestSpan();
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
	try{
		std::cout << "Checking empty vector : ";
		checkEmpty.longestSpan();
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
}

void	lotsOfNumbers(){
	std::vector<int>	src;
	Span				vector(10000);

	std::cout << "===test 3 : 10000 numbers" << std::endl;
	std::srand(time(NULL));
	for(int i = 0; i < 10000; i++){
		src.push_back(std::rand() % 20000);
	}
	vector.addRange(src.begin(), src.end());
	try{
		std::cout << "--Longest span : " << vector.longestSpan() << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
	try{
		std::cout << "--Shortest span : " << vector.shortestSpan() << std::endl;
	}
	catch(std::exception& e){
		std::cout << e.what() << std::endl;
	}
}

int	main(){
	outOfBounds();
	spanDifCheck();
	lotsOfNumbers();
	return (0);
}
