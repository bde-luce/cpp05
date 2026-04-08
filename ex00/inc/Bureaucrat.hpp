/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 15:50:37 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/11 15:50:37 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <exception>
#include <iostream>
#include <string>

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