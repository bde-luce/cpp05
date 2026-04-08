/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 11:05:13 by bde-luce          #+#    #+#             */
/*   Updated: 2026/04/08 11:55:10 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Bureaucrat.hpp"
#include "../inc/Form.hpp"
#include <iostream>

Form :: Form()
	: m_name ("Default"), m_is_signed (false), m_grade_to_sign (150), m_grade_to_execute (150)
{

}

Form :: Form(const std :: string& name, int grade_to_sign, int grade_to_execute)
	: m_name (name), m_is_signed (false), m_grade_to_sign (grade_to_sign), m_grade_to_execute (grade_to_execute)
{
	if (m_grade_to_sign < 1 || m_grade_to_execute < 1)
		throw GradeTooHighException();
	else if (m_grade_to_sign > 150 || m_grade_to_execute > 150)
		throw GradeTooLowException();
}

Form :: Form(const Form& other)
	: m_name (other.m_name), m_is_signed(other.m_is_signed), m_grade_to_sign(other.m_grade_to_sign), m_grade_to_execute(other.m_grade_to_execute)
{

}

Form& Form :: operator=(const Form& other)
{
	if (this != &other)
		m_is_signed = other.m_is_signed;

	return (*this);
}

Form :: ~Form()
{

}

const std :: string&	Form :: getName() const
{
	return m_name;
}

bool	Form :: getIsSigned() const
{
	return m_is_signed;
}

int		Form :: getGradeToSign() const
{
	return m_grade_to_sign;
}

int		Form :: getGradeToExecute() const
{
	return m_grade_to_execute;
}

void	Form :: beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > m_grade_to_sign)
		throw GradeTooLowException();
	m_is_signed = true;
}

const char* Form :: GradeTooHighException :: what() const throw()
{
	return "Grade is too high!";
}

const char* Form :: GradeTooLowException :: what() const throw()
{
	return "Grade is too low!";
}

std :: ostream& operator<<(std :: ostream& out, const Form& form)
{
	return (out << "Form " << form.getName() << ": " <<  (form.getIsSigned() ? "Signed" : "Not signed")
		<< ", Sign grade: " << form .getGradeToSign()
		<< ", Execute grade: " << form.getGradeToExecute());
}