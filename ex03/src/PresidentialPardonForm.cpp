/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 11:38:06 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/18 11:38:06 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/PresidentialPardonForm.hpp"


#include <iostream>


PresidentialPardonForm :: PresidentialPardonForm()
	: AForm ("PresidentialPardonForm", 25, 5, "Default")
{

}

PresidentialPardonForm :: PresidentialPardonForm(const std :: string& target)
	: AForm ("PresidentialPardonForm", 25, 5, target)
{

}

PresidentialPardonForm :: PresidentialPardonForm(const PresidentialPardonForm& other)
	: AForm (other)
{

}

PresidentialPardonForm& PresidentialPardonForm :: operator=(const PresidentialPardonForm& other)
{
	if (this != &other)
		AForm :: operator=(other);

	return *this;
}

PresidentialPardonForm :: ~PresidentialPardonForm()
{

}

void PresidentialPardonForm :: execute_action() const
{
	std :: cout << getTarget() << " has been pardoned by Zaphod Beeblebrox\n";
}
