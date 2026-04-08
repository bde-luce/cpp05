/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 11:10:40 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/17 11:10:40 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Bureaucrat.hpp"
#include "../inc/AForm.hpp"
#include "../inc/ShrubberyCreationForm.hpp"
#include "../inc/RobotomyRequestForm.hpp"
#include "../inc/PresidentialPardonForm.hpp"

#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
	std::srand(std::time(0));

	std::cout << "===== TEST 1: Basic Bureaucrats =====\n";
	try
	{
		Bureaucrat high("High", 1);
		Bureaucrat mid("Mid", 70);
		Bureaucrat low("Low", 150);

		std::cout << high << "\n";
		std::cout << mid << "\n";
		std::cout << low << "\n";
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what() << "\n";
	}

	std::cout << "\n===== TEST 2: Invalid Bureaucrat grades =====\n";
	try
	{
		Bureaucrat tooHigh("TooHigh", 0);
		std::cout << tooHigh;
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception creating TooHigh: " << e.what() << "\n";
	}

	try
	{
		Bureaucrat tooLow("TooLow", 151);
		std::cout << tooLow;
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception creating TooLow: " << e.what() << "\n";
	}

	std::cout << "\n===== TEST 3: Execute unsigned Shrubbery form =====\n";
	try
	{
		Bureaucrat boss("Boss", 1);
		ShrubberyCreationForm shrub("unsigned_test");

		boss.executeForm(shrub);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what();
	}

	std::cout << "\n===== TEST 4: Sign Shrubbery fails because grade too low =====\n";
	try
	{
		Bureaucrat lowSigner("LowSigner", 150);
		ShrubberyCreationForm shrub("low_sign");

		lowSigner.signForm(shrub);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what();
	}

	std::cout << "\n===== TEST 5: Execute Shrubbery fails because grade too low =====\n";
	try
	{
		Bureaucrat goodSigner("GoodSigner", 1);
		Bureaucrat lowExecutor("LowExecutor", 150);
		ShrubberyCreationForm shrub("low_exec");

		goodSigner.signForm(shrub);
		lowExecutor.executeForm(shrub);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what() << "\n";
	}

	std::cout << "\n===== TEST 6: Shrubbery file creation failure =====\n";
	try
	{
		Bureaucrat boss("Boss", 1);
		ShrubberyCreationForm badTarget("no_such_dir/home");

		boss.signForm(badTarget);
		boss.executeForm(badTarget);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what() << "\n";
	}

	std::cout << "\n===== TEST 7: Successful Shrubbery form =====\n";
	try
	{
		Bureaucrat signer("Signer", 100);
		Bureaucrat executor("Executor", 100);
		ShrubberyCreationForm shrub("garden");

		std::cout << shrub << "\n";
		signer.signForm(shrub);
		std::cout << shrub << "\n";
		executor.executeForm(shrub);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what();
	}

	std::cout << "\n===== TEST 8: Successful Robotomy form =====\n";
	try
	{
		Bureaucrat roboBoss("RoboBoss", 1);
		RobotomyRequestForm robot("Bender");

		roboBoss.signForm(robot);
		roboBoss.executeForm(robot);
		roboBoss.executeForm(robot);
		roboBoss.executeForm(robot);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what();
	}

	std::cout << "\n===== TEST 9: Successful Presidential pardon form =====\n";
	try
	{
		Bureaucrat president("President", 1);
		PresidentialPardonForm pardon("Arthur Dent");

		president.signForm(pardon);
		president.executeForm(pardon);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what();
	}

	return 0;
}