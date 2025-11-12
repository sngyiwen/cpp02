/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 13:44:18 by ysng              #+#    #+#             */
/*   Updated: 2025/02/12 13:44:20 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include    "Fixed.hpp"
#include <iostream>


#include "Fixed.hpp"
#include <iostream>

int main() 
{
    Fixed x;
    Fixed const y( Fixed( 5.05f ) * Fixed( 2 ) );
    std::cout << "\n x test: " << x << std::endl;
    std::cout << " ++x test: " << ++x  << std::endl;
    std::cout << " x test: " << x << std::endl;
    std::cout << " x++ test: " << x++ << std::endl;
    std::cout << " x test: " << x <<  std::endl;
    std::cout << " y test: "<< y << std::endl;
    std::cout << " max test for x and y: " << Fixed::max( x, y ) <<std::endl;

    Fixed q(5);
    Fixed r(2);
    const Fixed s(100);
    const Fixed t(42);

    std::cout << "\nq: " << q << std::endl;
    std::cout << "r: " << r << std::endl;
    std::cout << "const s: " << s << std::endl;
    std::cout << "const t: " << t << std::endl;


    std::cout << "Min of q and r: " << Fixed::min(q, r) << std::endl;
    std::cout << "Max of q and r: " << Fixed::max(q, r) << std::endl;

    std::cout << "Min of s and t: " << Fixed::min(s, t) << std::endl;
    std::cout << "Max of s and t: " << Fixed::max(s, t) << std::endl;


    Fixed counter(0);

    std::cout << "\nOriginal value of counter(int): " << counter <<std::endl;
    std::cout << "Original value of counter(float): " << counter.toFloat() <<std::endl;


    std::cout << "\nUsing Pre-Increment (++a):" << std::endl;
    for (int i = 0; i < 3; ++i)
    {
        std::cout << "counter: " << ++counter << std::endl;
    }
    std::cout << "\nUsing Post-Increment (a++):" << std::endl;
    for (int i = 0; i < 3; ++i) 
    {
        std::cout << "counter: " << counter++ << std::endl;
    }
    std::cout << "\nUsing Pre-Decrement (--a):" << std::endl;
    for (int i = 0; i < 3; ++i)
    {
        std::cout << "counter: " << --counter << std::endl;
    }
    std::cout << "\nUsing Post-decrement (a--):" << std::endl;
    for (int i = 0; i < 3; ++i)
    {
        std::cout << "counter: " <<  counter-- << std::endl;
    }


    Fixed a(10);
    Fixed b(20);
    Fixed c(10);
    Fixed d(5.5f);
    Fixed e(2);


    std::cout << "\na: " << a << std::endl;
    std::cout << "b: " << b << std::endl;
    std::cout << "c: " << c << std::endl;
    std::cout << "d: " << d << std::endl;
    std::cout << "e: " << e << std::endl;

    std::cout << "a > b: " << (a > b) << std::endl;
    std::cout << "a >= b: " << (a >= b) << std::endl;
    std::cout << "a < b: " << (a < b) << std::endl;
    std::cout << "a <= b: " << (a <= b) << std::endl;
    std::cout << "a == c: " << (a == c) << std::endl;
    std::cout << "a != b: " << (a <= b) << std::endl;

    std::cout << "a + b: " << (a + b) << std::endl;
    std::cout << "a - b: " << (a - b) << std::endl;
    std::cout << "a * b: " << (a * b) << std::endl;
    std::cout << "a / b: " << (a / b) << std::endl;
    std::cout << "d / e: " << (d / e) << std::endl;
    std::cout << "d / 0: " << (d / 0) << std::endl;
    return 0;

}


/*
int main ()
{
    Fixed a(5);
    Fixed b(5);
    Fixed c(2);

    std::cout << "a: " << a << ", b: " << b << ", c: " << c << std::endl;
    
    std::cout << "Min(a, b): " << Fixed::min(a, b) << std::endl;
    std::cout << "Max(a, c): " << Fixed::max(a, c) << std::endl;

    std::cout << "Testing Pre-Increment (++a): " << ++a << std::endl;
    std::cout << "Testing Post-Increment (b++): " << b++ << std::endl;
    std::cout << "New value of b: " << b << std::endl;

    std::cout << "Testing Pre-Decrement (--c): " << --c << std::endl;
    std::cout << "Testing Post-Decrement (c--): " << c-- << std::endl;
    std::cout << "New value of c: " << c << std::endl;
    return 0;
}
*/
