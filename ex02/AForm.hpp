/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zvalenti <zvalenti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:18:21 by zvalenti          #+#    #+#             */
/*   Updated: 2026/04/21 15:36:16 by zvalenti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
# define AFORM_HPP

#include <iostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm
{
    private:
        const std::string   _name;
        bool                _isSigned;
        const int           _gradeToSign;
        const int           _gradeToExecute;
    public:
        AForm();
        AForm(const std::string name, int gradeToSign, int gradeToExecute);
        AForm(const AForm& src);
        AForm& operator=(const AForm& rhs);
        virtual ~AForm();
        
        std::string getName() const;
        bool        getIsSigned() const;
        int         getGradeToSign() const;
        int         getGradeToExecute() const;
        
        void        beSigned(const Bureaucrat& b);
        
        void        execute(Bureaucrat const & executor) const;
        
        virtual void executeAction() const = 0;
        
        class GradeTooHighException : public std::exception
        {
            public:
                virtual const char* what() const throw()
                {
                    return ("Form grade is too high!");
                }
        };
        class GradeTooLowException : public std::exception
        {
            public:
                virtual const char* what() const throw()
                {
                    return ("Form grade is too low!");
                }
        };
        class FormNotSignedException : public std::exception {
            public: virtual const char* what() const throw() { return "Form is not signed yet!"; }
        };
};

std::ostream & operator<<(std::ostream & o, AForm const & rhs);

#endif