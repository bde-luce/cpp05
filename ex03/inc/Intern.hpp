/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 11:39:56 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/18 11:39:56 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
#define INTERN_HPP

#include "AForm.hpp"
#include <exception>
#include <string>

class Intern
{
	public:

	Intern();
	Intern(const Intern& other);
	Intern& operator=(const Intern& other);
	~Intern();

	AForm*	create_scf(const std :: string& target);
	AForm*	create_rrf(const std :: string& target);
	AForm*	create_ppf(const std :: string& target);

	AForm*	makeForm(std :: string form_name, std :: string form_target);

	class InvalidFormException : public std :: exception
	{
		public:
		
		const char* what() const throw();
	};
};

#endif