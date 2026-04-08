/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 11:30:05 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/17 11:30:05 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/ShrubberyCreationForm.hpp"

#include <iostream>
#include <fstream>


ShrubberyCreationForm :: ShrubberyCreationForm()
	: AForm ("ShrubberyCreationForm", 145, 137, "Default")
{

}

ShrubberyCreationForm :: ShrubberyCreationForm(const std :: string& target)
	: AForm ("ShrubberyCreationForm", 145, 137, target)
{

}

ShrubberyCreationForm :: ShrubberyCreationForm(const ShrubberyCreationForm& other)
	: AForm (other)
{

}

ShrubberyCreationForm& ShrubberyCreationForm :: operator=(const ShrubberyCreationForm& other)
{
	if (this != &other)
		AForm :: operator=(other);

	return *this;
}

ShrubberyCreationForm :: ~ShrubberyCreationForm()
{

}

void ShrubberyCreationForm :: execute_action() const
{
	std :: ofstream tree_file;
	std :: string file_name = getTarget() + "_shrubbery";

	tree_file.open(file_name.c_str());
	if (!tree_file.is_open())
		throw FailedCreationShrubberyFile();
	tree_file << "	    ccee88oo\n";
	tree_file << "  C8O8O8Q8PoOb o8oo\n";
	tree_file << " dOB69QO8PdUOpugoO9bD\n";
	tree_file << "CgggbU8OU qOp qOdoUOdcb\n";
	tree_file << "    6OuU  /p u gcoUodpP\n";
	tree_file << "      \\\\\\//  /douUP\n";
	tree_file << "        \\\\\\////\n";
	tree_file << "         |||/\\\n";
	tree_file << "         |||\\/\n";
	tree_file << "         |||||\n";
	tree_file << "   .....//||||\\....\n";
	tree_file.close();
}

const char* ShrubberyCreationForm :: FailedCreationShrubberyFile :: what() const throw()
{
	return "Failed to create shrubbery file";
}