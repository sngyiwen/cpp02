/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 14:06:47 by ysng              #+#    #+#             */
/*   Updated: 2025/02/12 14:06:50 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include    "Fixed.hpp"
#include    <iostream>

int main( void ) 
{
    Fixed a;
    Fixed b( a );
    Fixed c;
    c = b;

    std::cout << a.getRawBits() << std::endl;
    std::cout << b.getRawBits() << std::endl;
    std::cout << c.getRawBits() << std::endl;
    return(0);
}

/*
//my test
int main( void ) 
{
    Fixed a;
    Fixed b( a );
    Fixed c;
    c = b;

    //additional test of my own
    Fixed d;
    d = c;

    Fixed e;
    e.setRawBits(42);
    Fixed *pointer = &e;
    *pointer = e;


    std::cout << a.getRawBits() << std::endl;
    std::cout << b.getRawBits() << std::endl;
    std::cout << c.getRawBits() << std::endl;
    std::cout << d.getRawBits() << std::endl;
    std::cout << e.getRawBits() << std::endl;
    return(0);
}
*/
