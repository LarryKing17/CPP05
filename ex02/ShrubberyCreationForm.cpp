/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zvalenti <zvalenti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:45:14 by zvalenti          #+#    #+#             */
/*   Updated: 2026/04/21 16:02:53 by zvalenti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target)
    : AForm("ShrubberyCreationForm", 145, 137), _target(target) {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& src)
    : AForm(src), _target(src._target) {}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& rhs) {
    if (this != &rhs) {
        AForm::operator=(rhs);
    }
    return *this;
}

void ShrubberyCreationForm::executeAction() const {
    std::string filename = _target + "_shrubbery";
    std::ofstream outfile(filename.c_str());

    if (!outfile.is_open()) {
        std::cerr << "Error: Could not create file " << filename << std::endl;
        return ;
    }
    
    outfile << "              v .   ._, |_  .," << std::endl;
    outfile << "           `-._\\/  .  \\ /    |/_" << std::endl;
    outfile << "               \\  _\\, y | \\//" << std::endl;
    outfile << "         _\\_.___\\, \\/ -.\\||" << std::endl;
    outfile << "           `7-,--.`._||  / / ," << std::endl;
    outfile << "           /'     `-. `./ / |/_." << std::endl;
    outfile << "                     |    |//" << std::endl;
    outfile << "                     |_    / " << std::endl;
    outfile << "                     |-   |  " << std::endl;
    outfile << "                     |   =|  " << std::endl;
    outfile << "                     |    |  " << std::endl;
    outfile << "--------------------/ ,  . \\--------" << std::endl;

    outfile.close();
}


