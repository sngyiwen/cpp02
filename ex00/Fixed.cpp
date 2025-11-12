/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 14:06:23 by ysng              #+#    #+#             */
/*   Updated: 2025/02/12 14:06:25 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include    "Fixed.hpp"
#include    <iostream>

Fixed::Fixed() : fixedPointValue(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &other)
{
    std::cout << "Copy constructor called" << std::endl;
    this->fixedPointValue = other.getRawBits(); 
}

Fixed &Fixed::operator=(const Fixed &other)
{
    std::cout << "Copy assignment called" << std::endl;\
    if (this == &other)
    {
        std::cout << "Self-assignment detected." << std::endl;
        return (*this);
    }
    this->fixedPointValue = other.getRawBits();
    return(*this);
}

void Fixed::setRawBits(int const raw)
{
//    std::cout << "setRawBits member function called" << std::endl;
    fixedPointValue = raw;
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return(this->fixedPointValue);
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}
