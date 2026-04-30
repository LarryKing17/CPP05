/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zvalenti <zvalenti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 17:00:52 by zvalenti          #+#    #+#             */
/*   Updated: 2026/04/20 17:21:31 by zvalenti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form() : _name("Default Form"), _isSigned(false), _gradeToSign(150), _gradeToExecute(150) {
}

Form::Form(const std::string name, int gradeToSign, int gradeToExecute)
    : _name(name),
      _isSigned(false),
      _gradeToSign(gradeToSign),
      _gradeToExecute(gradeToExecute)
{
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw Form::GradeTooHighException();
    if (gradeToSign > 150 || gradeToExecute > 150)
        throw Form::GradeTooLowException();
}

Form::Form(const Form& src)
    : _name(src._name),
      _isSigned(src._isSigned),
      _gradeToSign(src._gradeToSign),
      _gradeToExecute(src._gradeToExecute)
{}

Form::~Form() {}

Form& Form::operator=(const Form& rhs) {
    if (this != &rhs) {
        this->_isSigned = rhs._isSigned;
    }
    return *this;
}

std::string Form::getName() const {return _name; }
bool        Form::getIsSigned() const { return _isSigned; }
int         Form::getGradeToSign() const {return _gradeToSign; }
int         Form::getGradeToExecute() const { return _gradeToExecute; }

void Form::beSigned(const Bureaucrat& b) {
    if (b.getGrade() > this->_gradeToSign){
        throw Form::GradeTooLowException();
    }
    this->_isSigned = true;
}

std::ostream & operator<<(std::ostream & o, Form const & rhs) {
    o << "Form: " << rhs.getName()
      << " | Status: " << (rhs.getIsSigned() ? "Signed" : "Not signed")
      << " | Grade to sign: " << rhs.getGradeToSign()
      << " | Grade to execute: " << rhs.getGradeToExecute();
      return o;
}