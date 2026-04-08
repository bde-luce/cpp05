/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 11:37:12 by bde-luce          #+#    #+#             */
/*   Updated: 2026/04/08 13:05:43 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP

#include <exception>
#include <iostream>
#include <string>

class Bureaucrat;

class AForm
{
	const std :: string m_name;
	bool				m_is_signed;
	const int			m_grade_to_sign;
	const int			m_grade_to_execute;
	std :: string		m_target;

	public:

	AForm();
	AForm(const std :: string& name, int sign_grade, int exec_grade, const std :: string& target);
	AForm(const AForm& other);
	AForm& operator=(const AForm& other);
	virtual	~AForm();

	const std :: string&	getName() const;
	bool					getIsSigned() const;
	int						getGradeToSign() const;
	int						getGradeToExecute() const;
	const std :: string&	getTarget() const;

	void	beSigned(const Bureaucrat& bureaucrat);

	void			execute(Bureaucrat const & executor) const;
	virtual void	execute_action() const = 0;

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

	class NotSignedException : public std :: exception
	{
		public:
		
		const char* what() const throw();
	};
};

std :: ostream& operator<<(std :: ostream& out, const AForm& form);

#endif