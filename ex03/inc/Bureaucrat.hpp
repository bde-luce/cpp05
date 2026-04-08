/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 11:37:30 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/18 11:37:30 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <exception>
#include <iostream>
#include <string>

class AForm;

class Bureaucrat
{
	const std :: string	m_name;
	int 				m_grade;

	public:

	Bureaucrat();
	Bureaucrat(const std :: string& name, int grade);
	Bureaucrat(const Bureaucrat& other);
	Bureaucrat& operator=(const Bureaucrat& other);
	~Bureaucrat();

	const std :: string&	getName() const;
	int						getGrade() const;

	void	incGrade();
	void	decGrade();

	void	signForm(AForm& form) const;

	void	executeForm(AForm const & form) const;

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

std :: ostream& operator<<(std :: ostream& out, const Bureaucrat& bureaucrat);

#endif