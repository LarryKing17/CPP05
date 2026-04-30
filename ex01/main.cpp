/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zvalenti <zvalenti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 17:30:19 by zvalenti          #+#    #+#             */
/*   Updated: 2026/04/30 14:15:06 by zvalenti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    std::cout << "--- TEST 1: Invalid Form Creation ---" << std::endl;
    try {
        Form f1("Top Secret", 0, 50); 
    } catch (std::exception &e) {
        std::cerr << "Caught: " << e.what() << std::endl;
    }

    try {
        Form f2("Trash Paper", 151, 150);
    } catch (std::exception &e) {
        std::cerr << "Caught: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 2: Signing Failure (Grade too low) ---" << std::endl;
    try {
        Bureaucrat  intern("Fry", 120);
        Form        importantDoc("Tax Audit", 50, 20);

        std::cout << intern << std::endl;
        std::cout << importantDoc << std::endl;

        intern.signForm(importantDoc);
        std::cout << importantDoc << std::endl;
    } catch (std::exception &e) {
        std::cerr << "Unexpected catch in main: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 3: Signing Success ---" << std::endl;
    try {
        Bureaucrat  boss("Hermes", 10);
        Form        budget("Office Budget", 50, 50);

        std::cout << boss << std::endl;
        std::cout << budget << std::endl;

        boss.signForm(budget); 
        std::cout << budget << std::endl; 
    } catch (std::exception &e) {
        std::cerr << "Unexpected catch in main: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 4: Double Signature ---" << std::endl;
    try {
        Bureaucrat boss("Hermes", 10);
        Form budget("Office Budget", 50, 50);

        boss.signForm(budget);
        boss.signForm(budget);
    } catch (std::exception &e) {
        std::cerr << "Unexpected: " << e.what() << std::endl;
    }

    return 0;
}