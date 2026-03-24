/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lylrandr <lylrandr@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 14:51:26 by lylrandr          #+#    #+#             */
/*   Updated: 2026/03/24 16:58:22 by lylrandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

void	printStack(MutantStack<int> &mStack){
	MutantStack<int>::iterator	it;
	it = mStack.begin();
	std::cout << "mStack values : ";
	while (it != mStack.end()){
		std::cout << "[" << *it << "]";
		it++;
	}
	std::cout << "\n";
}

void	printList(std::list<int> &list){
	std::list<int>::iterator	it;
	it = list.begin();
	std::cout << "list values : ";
	while (it != list.end()){
		std::cout << "[" << *it << "]";
		it++;
	}
	std::cout << "\n";
}

int	main(){
	MutantStack<int>			mStack;
	MutantStack<int>			mStackEmpty;
	std::list<int>				l;

	std::cout << "===test 1 : basic stack function" << std::endl;
	mStack.push(7);
	mStack.push(5);
	mStack.push(13);
	printStack(mStack);
	std::cout << "mStack size : " << mStack.size() << std::endl;
	std::cout << "Removing : [" << mStack.top() << "]" << std::endl;
	mStack.pop();
	printStack(mStack);

	std::cout << "===test 2 : matching with list" << std::endl;
	l.push_back(7);
	l.push_back(5);
	l.push_back(13);
	printList(l);
	std::cout << "list size : " << l.size() << std::endl;
	std::cout << "Removing : [" << l.back() << "]" << std::endl;
	l.pop_back();
	printList(l);

	std::cout << "===test 3 : empty()" << std::endl;
	std::cout << "Not empty stack : " << mStack.empty() << std::endl;
	std::cout << "Empty stack : " << mStackEmpty.empty() << std::endl;

	std::cout << "===test 4 : std::stack" << std::endl;
	std::stack<int> s(mStack);
	s.push(2);
	std::cout << "Stack : " << "[" << s.top() << "]";
	s.push(10);
	std::cout << "[" << s.top() << "]" << std::endl;
	return (0);
}
