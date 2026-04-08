/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 11:40:03 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/18 11:40:03 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/AForm.hpp"
#include "../inc/Intern.hpp"
#include "../inc/ShrubberyCreationForm.hpp"
#include "../inc/RobotomyRequestForm.hpp"
#include "../inc/PresidentialPardonForm.hpp"

Intern :: Intern()
{

}


Intern :: Intern(const Intern& other)
{
	(void)other;
}

Intern& Intern :: operator=(const Intern& other)
{
	(void)other;
	return (*this);
}

Intern :: ~Intern()
{

}

AForm*	Intern :: create_scf(const std :: string& target)
{
	return (new ShrubberyCreationForm(target));
}

AForm*	Intern :: create_rrf(const std :: string& target)
{
	return (new RobotomyRequestForm(target));
}

AForm*	Intern :: create_ppf(const std :: string& target)
{
	return (new PresidentialPardonForm(target));
}

AForm*	Intern :: makeForm(std :: string form_name, std :: string form_target)
{
	std :: string	form_names[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
	AForm* (Intern :: *create_forms[3])(const std::string&) = {
		&Intern :: create_scf,
		&Intern :: create_rrf,
		&Intern :: create_ppf
	};

	for (int i = 0; i < 3; i++)
	{
		if (form_names[i] == form_name)
		{
			std :: cout << "Intern creates " << form_name << "\n";	
			return (this->*create_forms[i])(form_target);
		}
	}
	throw InvalidFormException();
}

const char* Intern :: InvalidFormException :: what() const throw()
{
	return "intern cannot create this form";
}