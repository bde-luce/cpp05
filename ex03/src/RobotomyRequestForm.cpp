/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 11:38:12 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/18 11:38:12 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/RobotomyRequestForm.hpp"


#include <iostream>
#include <cstdlib>


RobotomyRequestForm :: RobotomyRequestForm()
	: AForm ("RobotomyRequestForm", 72, 45, "Default")
{

}

RobotomyRequestForm :: RobotomyRequestForm(const std :: string& target)
	: AForm ("RobotomyRequestForm", 72, 45, target)
{

}

RobotomyRequestForm :: RobotomyRequestForm(const RobotomyRequestForm& other)
	: AForm (other)
{

}

RobotomyRequestForm& RobotomyRequestForm :: operator=(const RobotomyRequestForm& other)
{
	if (this != &other)
		AForm :: operator=(other);

	return *this;
}

RobotomyRequestForm :: ~RobotomyRequestForm()
{

}

void RobotomyRequestForm :: execute_action() const
{
	std::cout << "BZZZZZZT! VRRRRRRRRMMMMM! KRRRKKK!\n";

	if (std :: rand() % 2)
		std :: cout << getTarget() << " has been robotomized successfully!\n";
	else
		std :: cout << "Robotomy to " << getTarget() << " has failed..\n";
}
