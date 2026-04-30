/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zvalenti <zvalenti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 15:10:50 by zvalenti          #+#    #+#             */
/*   Updated: 2026/04/30 14:13:56 by zvalenti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main()
{
    std::cout << "--- TEST 1: Valid Bureaucrat ---" << std::endl;
    try 
    {
        Bureaucrat boss("Hermes Conrad", 1);
        Bureaucrat intern("Fry", 150);
        
        std::cout << boss << std::endl;
        std::cout << intern << std::endl;
    }
    catch (std::exception &e) 
    {
        std::cerr << "Unexpected error: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 2: Grade Too High (Constructor) ---" << std::endl;
    try 
    {
        Bureaucrat god("God", 0); 
    }
    catch (std::exception &e) 
    {
        std::cerr << "Caught expected error: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 3: Grade Too Low (Constructor) ---" << std::endl;
    try 
    {
        Bureaucrat loser("Loser", 151); 
    }
    catch (std::exception &e) 
    {
        std::cerr << "Caught expected error: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 4: Incrementing too much ---" << std::endl;
    try 
    {
        Bureaucrat top("Top level", 2);
        std::cout << top << std::endl;
        top.incrementGrade(); 
        std::cout << "After promotion: " << top << std::endl;
        top.incrementGrade(); 
    }
    catch (std::exception &e) 
    {
        std::cerr << "Caught expected error: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 5: Decrementing too much ---" << std::endl;
    try 
    {
        Bureaucrat bottom("Bottom level", 149);
        std::cout << bottom << std::endl;
        bottom.decrementGrade(); 
        std::cout << "After demotion: " << bottom << std::endl;
        bottom.decrementGrade(); 
    }
    catch (std::exception &e) 
    {
        std::cerr << "Caught expected error: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 6: Copy and Assignment ---" << std::endl;
    try
    {
        Bureaucrat original("Original", 42);
        Bureaucrat copy(original); 
        Bureaucrat assign("ToAssign", 100);
        
        assign = original; 

        std::cout << "Original: " << original << std::endl;
        std::cout << "Copy:     " << copy << std::endl;
        std::cout << "Assign:   " << assign << std::endl;
    }
    catch (std::exception &e)
    {
        std::cerr << "Unexpected error: " << e.what() << std::endl;
    }

    return 0;
}