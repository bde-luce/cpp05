/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 11:05:05 by bde-luce          #+#    #+#             */
/*   Updated: 2026/04/08 11:54:17 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP

#include <exception>
#include <iostream>
#include <string>

class Bureaucrat;

class Form
{
	const std :: string m_name;
	bool				m_is_signed;
	const int			m_grade_to_sign;
	const int			m_grade_to_execute;

	public:

	Form();
	Form(const std :: string& name, int grade_to_sign, int grade_to_execute);
	Form(const Form& other);
	Form& operator=(const Form& other);
	~Form();

	const std :: string&	getName() const;
	bool					getIsSigned() const;
	int						getGradeToSign() const;
	int						getGradeToExecute() const;

	void	beSigned(const Bureaucrat& bureaucrat);

	class GradeTooHighException : public std :: exception
	{
		public:
		
		const char* what() const throw();
	};

	class GradeTooLowException : public std :: exception
	{
		public:
		
		const char* what() const throw();
	};
};

std :: ostream& operator<<(std :: ostream& out, const Form& form);

#endif