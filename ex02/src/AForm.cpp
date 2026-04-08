/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 11:11:37 by bde-luce          #+#    #+#             */
/*   Updated: 2026/04/08 12:39:59 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Bureaucrat.hpp"
#include "../inc/AForm.hpp"
#include <iostream>

AForm :: AForm()
	: m_name ("Default"), m_is_signed (false), m_grade_to_sign (150), m_grade_to_execute (150), m_target ("Default")
{

}

AForm :: AForm(const std :: string& name, int sign_grade, int exec_grade, const std :: string& target)
	: m_name (name), m_is_signed (false), m_grade_to_sign (sign_grade), m_grade_to_execute (exec_grade), m_target (target)
{
	if (m_grade_to_sign < 1 || m_grade_to_execute < 1)
		throw GradeTooHighException();
	else if (m_grade_to_sign > 150 || m_grade_to_execute > 150)
		throw GradeTooLowException();
}

AForm :: AForm(const AForm& other)
	: m_name (other.m_name), m_is_signed(other.m_is_signed), m_grade_to_sign(other.m_grade_to_sign), m_grade_to_execute(other.m_grade_to_execute), m_target (other.m_target)
{

}

AForm& AForm :: operator=(const AForm& other)
{
	if (this != &other)
	{
		m_is_signed = other.m_is_signed;
		m_target = other.m_target;
	}

	return (*this);
}

AForm :: ~AForm()
{

}

const std :: string&	AForm :: getName() const
{
	return m_name;
}

bool	AForm :: getIsSigned() const
{
	return m_is_signed;
}

int		AForm :: getGradeToSign() const
{
	return m_grade_to_sign;
}

int		AForm :: getGradeToExecute() const
{
	return m_grade_to_execute;
}

const std :: string&	AForm :: getTarget() const
{
	return m_target;
}

void	AForm :: beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > m_grade_to_sign)
		throw GradeTooLowException();
	m_is_signed = true;
}

void	AForm :: execute(const Bureaucrat& executor) const
{
	if (!getIsSigned())
		throw NotSignedException();
	if (executor.getGrade() > getGradeToExecute())
		throw GradeTooLowException();
	execute_action();
}

const char* AForm :: GradeTooHighException :: what() const throw()
{
	return "Grade is too high!";
}

const char* AForm :: GradeTooLowException :: what() const throw()
{
	return "Grade is too low!";
}

const char* AForm :: NotSignedException :: what() const throw()
{
	return "Form not signed!";
}

std :: ostream& operator<<(std :: ostream& out, const AForm& form)
{
	return (out << "Form " << form.getName() << ": " <<  (form.getIsSigned() ? "Signed" : "Not signed")
		<< ", Sign grade: " << form .getGradeToSign()
		<< ", Execute grade: " << form.getGradeToExecute()
		<< ", Target: " << form.getTarget());
}