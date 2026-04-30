/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zvalenti <zvalenti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 16:24:14 by zvalenti          #+#    #+#             */
/*   Updated: 2026/04/21 16:25:04 by zvalenti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(const std::string& target) 
    : AForm("PresidentialPardonForm", 25, 5), _target(target) 
{
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& src) 
    : AForm(src), _target(src._target) 
{
}

PresidentialPardonForm::~PresidentialPardonForm() 
{
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& rhs) 
{
    if (this != &rhs)
    {
        AForm::operator=(rhs);
    }
    return *this;
}

void PresidentialPardonForm::executeAction() const 
{
    std::cout << this->_target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}