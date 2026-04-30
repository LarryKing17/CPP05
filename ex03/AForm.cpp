/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zvalenti <zvalenti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:31:24 by zvalenti          #+#    #+#             */
/*   Updated: 2026/04/21 15:37:11 by zvalenti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm() : _name("Default"), _isSigned(false), _gradeToSign(150), _gradeToExecute(150) {}

AForm::AForm(const std::string name, int gradeToSign, int gradeToExecute) 
    : _name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute) 
{
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw AForm::GradeTooHighException();
    if (gradeToSign > 150 || gradeToExecute > 150)
        throw AForm::GradeTooLowException();
}

AForm::AForm(const AForm& src) 
    : _name(src._name), _isSigned(src._isSigned), _gradeToSign(src._gradeToSign), _gradeToExecute(src._gradeToExecute) 
{}

AForm::~AForm() {}

AForm& AForm::operator=(const AForm& rhs) {
    if (this != &rhs) {
        this->_isSigned = rhs._isSigned;
    }
    return *this;
}

std::string AForm::getName() const { return _name; }
bool        AForm::getIsSigned() const { return _isSigned; }
int         AForm::getGradeToSign() const { return _gradeToSign; }
int         AForm::getGradeToExecute() const { return _gradeToExecute; }


void AForm::beSigned(const Bureaucrat& b) {
    if (b.getGrade() > _gradeToSign)
        throw AForm::GradeTooLowException();
    _isSigned = true;
}

void AForm::execute(Bureaucrat const & executor) const {
    if (!this->_isSigned)
        throw AForm::FormNotSignedException();
    
    if (executor.getGrade() > this->_gradeToExecute)
        throw AForm::GradeTooLowException();
    
    this->executeAction();
}

std::ostream & operator<<(std::ostream & o, AForm const & rhs) {
    o << "Form " << rhs.getName() << " (signed: " << (rhs.getIsSigned() ? "yes" : "no") 
      << ", sign grade: " << rhs.getGradeToSign() << ", exec grade: " << rhs.getGradeToExecute() << ")";
    return o;
}