/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zvalenti <zvalenti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 16:25:56 by zvalenti          #+#    #+#             */
/*   Updated: 2026/04/30 14:36:41 by zvalenti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>
#include <ctime>
#include <cstdlib>

int main()
{
    std::srand(std::time(NULL));

    Bureaucrat boss("Zaphod", 1);
    Bureaucrat manager("Arthur", 45);
    Bureaucrat intern("Marvin", 150);

    std::cout << "--- LES EMPLOYÉS ---" << std::endl;
    std::cout << boss << std::endl;
    std::cout << manager << std::endl;
    std::cout << intern << std::endl << std::endl;

    std::cout << "--- TEST : SHRUBBERY (Jardin) ---" << std::endl;
    try {
        ShrubberyCreationForm shrub("home");
        std::cout << shrub << std::endl;
        
        intern.signForm(shrub);
        manager.signForm(shrub); 
        intern.executeForm(shrub); 
        manager.executeForm(shrub);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST : ROBOTOMY (Bender) ---" << std::endl;
    try {
        RobotomyRequestForm robot("Bender");
        boss.signForm(robot);
        
        std::cout << "Tentative d'exécution par Manager (Grade 45):" << std::endl;
        manager.executeForm(robot);
        
        std::cout << "Tentative d'exécution par Boss (Grade 1):" << std::endl;
        boss.executeForm(robot);  
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST : PRESIDENTIAL PARDON (Ford) ---" << std::endl;
    try {
        PresidentialPardonForm pardon("Ford Prefect");
        
        manager.signForm(pardon);   
        boss.signForm(pardon);      
        manager.executeForm(pardon);
        boss.executeForm(pardon);   
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST : FORMULAIRE NON SIGNÉ ---" << std::endl;
    try {
        PresidentialPardonForm target("Criminal");
        boss.executeForm(target);   
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}