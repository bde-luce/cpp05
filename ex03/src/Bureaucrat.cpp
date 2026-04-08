/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 11:37:56 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/18 11:37:56 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Bureaucrat.hpp"
#include "../inc/AForm.hpp"
#include <iostream>

Bureaucrat :: Bureaucrat()
	: m_name ("Default"), m_grade (150)
{

}

Bureaucrat :: Bureaucrat(const std :: string& name, int grade)
	: m_name (name), m_grade (grade)
{
	if (m_grade < 1)
		throw GradeTooHighException();
	else if (m_grade > 150)
		throw GradeTooLowException();
}

Bureaucrat :: Bureaucrat(const Bureaucrat& other)
	: m_name (other.m_name), m_grade(other.m_grade)
{

}

Bureaucrat& Bureaucrat :: operator=(const Bureaucrat& other)
{
	if (this != &other)
		m_grade = other.m_grade;

	return *this;
}

Bureaucrat :: ~Bureaucrat()
{

}

const std :: string& Bureaucrat :: getName() const
{
	return m_name;
}

int	Bureaucrat :: getGrade() const
{
	return m_grade;
}

void	Bureaucrat :: incGrade()
{
	if (m_grade == 1)
		throw GradeTooHighException();
	m_grade--;
}

void	Bureaucrat :: decGrade()
{
	if (m_grade == 150)
		throw GradeTooLowException();
	m_grade++;
}

void	Bureaucrat :: signForm(AForm& form) const
{
	try
	{
		form.beSigned(*this);
		std :: cout << this->m_name << " signed " << form.getName() << "\n";
	}
	catch (const std::exception& e)
	{
		std :: cout << this->m_name << " couldn't sign " << form.getName() << " because " << e.what() << "\n";
	}
}

void	Bureaucrat :: executeForm(const AForm& form) const
{
	try
	{
		form.execute(*this);
		std :: cout << getName() << " executed " << form.getName() << "\n";
	}
	catch (const std::exception& e)
	{
		std::cout << m_name << " couldn't execute " << form.getName()
		  << " because " << e.what() << "\n";
	}
}

const char* Bureaucrat :: GradeTooHighException :: what() const throw()
{
	return "Grade is too high (max: 1)";
}

const char* Bureaucrat :: GradeTooLowException :: what() const throw()
{
	return "Grade is too low (min: 150)";
}

std :: ostream& operator<<(std :: ostream& out, const Bureaucrat& bureaucrat)
{
	return (out << bureaucrat.getName() << ", bureaucrat grade " <<  bureaucrat.getGrade() << ".");
}