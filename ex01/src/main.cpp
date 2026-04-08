/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 11:03:17 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/12 11:03:17 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Bureaucrat.hpp"
#include "../inc/Form.hpp"
#include <iostream>

int main(void)
{
	std :: cout << "===== TEST 1: valid form and successful signing =====\n";
	try
	{
		Form a ("A", 120, 110);
		std :: cout << a << "\n";
		Bureaucrat good ("Good", 100);
		good.signForm(a);
		std :: cout << a << "\n\n";
	}
	catch (const std::exception& e)
	{
		std :: cout << e.what();
	}

	std :: cout << "===== TEST 2: valid form and unsuccessful signing =====\n";
	try
	{
		Form b ("B", 50, 30);
		std :: cout << b << "\n";
		Bureaucrat bad ("Bad", 130);
		bad.signForm(b);
		std :: cout << b << "\n\n";
	}
	catch (const std::exception& e)
	{
		std :: cout << e.what();
	}

	std :: cout << "===== TEST 3: invalid form, sign grade is too high =====\n";
	try
	{
		Form d ("d", 0, 150);
	}
	catch (const std::exception& e)
	{
		std :: cout << e.what() << "\n\n";
	}

	std :: cout << "===== TEST 4: invalid form, execute grade is too low =====\n";
	try
	{
		Form e ("e", 1, 151);
	}
	catch (const std::exception& e)
	{
		std :: cout << e.what() << "\n";
	}
	
}