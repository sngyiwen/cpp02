/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 13:41:56 by ysng              #+#    #+#             */
/*   Updated: 2025/02/12 13:41:59 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include    "Fixed.hpp"
#include    <iostream>
#include    <cmath>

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
    std::cout << "Copy assignment operator called" << std::endl;
    if (this == &other)
    {
        std::cout << "Self-assignment detected." << std::endl;
        return (*this);
    }
    this->fixedPointValue = other.getRawBits();
    return(*this);
}

Fixed::Fixed(const int value)
{
    std::cout << "Int constructor called" << std::endl;
    fixedPointValue = value << fractionalBits;
}

int Fixed::toInt(void) const
{
    return (fixedPointValue >> fractionalBits);
}
 
Fixed::Fixed(const float value)
{
    std::cout << "Float constructor called" << std::endl;
    fixedPointValue = roundf(value * (1 << fractionalBits));
}

float Fixed::toFloat(void) const
{
    return(static_cast<float>(fixedPointValue) / (1 << fractionalBits));
}

void Fixed::setRawBits(int const raw)
{
//    std::cout << "setRawBits member function called" << std::endl;
    fixedPointValue = raw;
}

int Fixed::getRawBits(void) const
{
//    std::cout << "getRawBits member function called" << std::endl; //it is damn stupid that i have to remove this. But doing it for now
    return(this->fixedPointValue);
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
    out << fixed.toFloat();
    return (out);
}

//my custom printFixed may fail for not adhereing to the assignment sheet's prototype
/*
std::ostream &printFixed(std::ostream &out, const Fixed &fixed)
{
    out << fixed.toFloat();
    return (out);
}
*/
Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}
