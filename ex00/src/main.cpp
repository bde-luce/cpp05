/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 13:19:59 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/11 13:19:59 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Bureaucrat.hpp"
#include <iostream>

int main(void)
{
	std :: cout << "===== TEST 1: Valid grade test =====\n";
	try
	{
		Bureaucrat a ("Good Bureau", 15);
		std :: cout << "Original grade:\n";
		std :: cout << a << "\n\n";
		a.decGrade();
		std :: cout << "Decremented grade:\n";
		std :: cout << a << "\n\n";
		a.incGrade();
		std :: cout << "Incremented grade:\n";
		std :: cout << a << "\n\n";
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << "\n\n";
	}
	
	std :: cout << "===== TEST 2: Constructor exception - grade too high (< 1) =====\n";
	try
	{
		Bureaucrat b ("High Bureau", 0);
		std :: cout << b;
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << "\n\n";
	}

	std :: cout << "===== TEST 3: Constructor exception - grade too low (> 150) =====\n";
	try
	{
		Bureaucrat c ("Low Bureau", 151);
		std :: cout << c;
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << "\n\n";
	}

	std :: cout << "===== TEST 4: Testing decGrade() at lower bound (150) =====\n";
	try
	{
		Bureaucrat d ("PassMin Bureau", 150);
		d.decGrade();
		std :: cout << d;
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << "\n\n";
	}

	std :: cout << "===== TEST 5: Testing incGrade() at upper bound (1) =====\n";
	try
	{
		Bureaucrat e ("PassMax Bureau", 1);
		e.incGrade();
		std :: cout << e;
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << "\n";
	}

}