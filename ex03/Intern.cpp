/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zvalenti <zvalenti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 13:55:00 by zvalenti          #+#    #+#             */
/*   Updated: 2026/04/28 13:44:07 by zvalenti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern() {}

Intern::Intern(const Intern& src) { (void)src; }

Intern& Intern::operator=(const Intern& rhs)
{
    (void)rhs;
    return *this;
}

Intern::~Intern() {}

AForm* Intern::createShrubbery(std::string target) { return new ShrubberyCreationForm(target); }
AForm* Intern::createRobotomy(std::string target) { return new RobotomyRequestForm(target); }
AForm* Intern::createPardon(std::string target) { return new PresidentialPardonForm(target); }

AForm* Intern::makeForm(std::string name, std::string target)
{
    std::string formNames[] = {
        "shrubbery creation",
        "robotomy request",
        "presidential pardon"
    };


    AForm* (Intern::*methods[])(std::string) = {
    &Intern::createShrubbery,
    &Intern::createRobotomy,
    &Intern::createPardon  
    };

    for (int i = 0; i < 3; i++)
    {
        if (name == formNames[i])
        {
            std::cout << "Intern creates " << name << std::endl;
            return (this->*methods[i])(target);
        }
    }

    std::cout << "Error Intern cannot create form '" << name << "' (unkown name)." << std::endl;
    return NULL;
}