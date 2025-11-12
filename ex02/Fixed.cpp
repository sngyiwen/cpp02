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

bool Fixed::operator>(const Fixed &other) const
{
    return (this->fixedPointValue > other.fixedPointValue);
}

bool Fixed::operator>=(const Fixed &other) const
{
    return(this->fixedPointValue >= other.fixedPointValue);
}

bool Fixed::operator<(const Fixed &other) const
{
    return(this->fixedPointValue < other.fixedPointValue);
}

bool Fixed::operator<=(const Fixed &other) const
{
    return(this->fixedPointValue <= other.fixedPointValue);
}

bool Fixed::operator==(const Fixed &other) const
{
    return(this->fixedPointValue == other.fixedPointValue);
}

bool Fixed::operator!=(const Fixed &other) const
{
    return(this->fixedPointValue != other.fixedPointValue);
}
Fixed Fixed::operator+(const Fixed &other) const
{
    return Fixed(this->toFloat() + other.toFloat());
}

Fixed Fixed::operator-(const Fixed &other) const
{
    return Fixed(this->toFloat() - other.toFloat());
}

Fixed Fixed::operator*(const Fixed &other) const
{
    return Fixed(this->toFloat() * other.toFloat());
}

Fixed Fixed::operator/(const Fixed &other) const
{
    if(other.fixedPointValue == 0)
    {
        std::cerr << "Error: Division by 0" << std::endl;
        return Fixed(0);
    }
    return Fixed(this->toFloat() / other.toFloat());
}

Fixed &Fixed::operator++()
{
    this->fixedPointValue += 1;
    return (*this);
}

Fixed Fixed::operator++(int)
{
    Fixed temp (*this);
    this->fixedPointValue += 1;
    return (temp);
}

Fixed &Fixed::operator--()
{
    this->fixedPointValue -= 1;
    return (*this);
}

Fixed Fixed::operator--(int)
{
    Fixed temp (*this);
    this->fixedPointValue -= 1;
    return (temp);
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    if(a < b)
        return(a);
    return (b);
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
    if(a < b)
        return (a);
    return(b);
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    if(a > b)
        return(a);
    return (b);
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
    if(a > b)
        return (a);
    return(b);
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}
