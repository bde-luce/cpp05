/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 11:38:02 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/18 11:38:02 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Bureaucrat.hpp"
#include "../inc/AForm.hpp"
#include "../inc/ShrubberyCreationForm.hpp"
#include "../inc/RobotomyRequestForm.hpp"
#include "../inc/PresidentialPardonForm.hpp"
#include "../inc/Intern.hpp"

#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
	std::srand(std::time(0));

	Intern intern;
	AForm* form1 = 0;
	AForm* form2 = 0;
	AForm* form3 = 0;
	AForm* form4 = 0;

	std::cout << "===== TEST 1: Intern creates ShrubberyCreationForm =====\n";
	try
	{
		form1 = intern.makeForm("shrubbery creation", "garden");
		std::cout << *form1 << "\n";
	}
	catch (const std::exception& e)
	{
		std::cout << e.what();
	}

	std::cout << "\n===== TEST 2: Intern creates RobotomyRequestForm =====\n";
	try
	{
		form2 = intern.makeForm("robotomy request", "Bender");
		std::cout << *form2 << "\n";
	}
	catch (const std::exception& e)
	{
		std::cout << e.what();
	}

	std::cout << "\n===== TEST 3: Intern creates PresidentialPardonForm =====\n";
	try
	{
		form3 = intern.makeForm("presidential pardon", "Arthur Dent");
		std::cout << *form3 << "\n";
	}
	catch (const std::exception& e)
	{
		std::cout << e.what();
	}

	std::cout << "\n===== TEST 4: Invalid form name =====\n";
	try
	{
		form4 = intern.makeForm("InvalidFormName", "Nobody");
		std::cout << *form4;
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << "\n";
	}

	std::cout << "\n===== TEST 5: Use Intern-created Shrubbery form =====\n";
	try
	{
		Bureaucrat boss("Boss", 1);
		if (form1)
		{
			boss.signForm(*form1);
			boss.executeForm(*form1);
		}
	}
	catch (const std::exception& e)
	{
		std::cout << e.what();
	}

	std::cout << "\n===== TEST 6: Use Intern-created Robotomy form =====\n";
	try
	{
		Bureaucrat boss("Boss", 1);
		if (form2)
		{
			boss.signForm(*form2);
			boss.executeForm(*form2);
			boss.executeForm(*form2);
			boss.executeForm(*form2);
		}
	}
	catch (const std::exception& e)
	{
		std::cout << e.what();
	}

	std::cout << "\n===== TEST 7: Use Intern-created Presidential form =====\n";
	try
	{
		Bureaucrat boss("Boss", 1);
		if (form3)
		{
			boss.signForm(*form3);
			boss.executeForm(*form3);
		}
	}
	catch (const std::exception& e)
	{
		std::cout << e.what();
	}

	delete form1;
	delete form2;
	delete form3;
	delete form4;

	return 0;
}