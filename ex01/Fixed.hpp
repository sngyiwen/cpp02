/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 13:42:17 by ysng              #+#    #+#             */
/*   Updated: 2025/02/12 13:42:24 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP
#include <ostream> 

class Fixed
{
    private:
        int                 fixedPointValue;
        static const int    fractionalBits = 8;
    public:
        Fixed();
        Fixed(const Fixed &other);
        Fixed &operator=(const Fixed &other);
        Fixed(const int value);
        Fixed(const float value);
        ~Fixed();
        int             getRawBits(void) const;
        void            setRawBits(int const raw);
        float           toFloat(void) const;
        int             toInt(void) const;
};
std::ostream &operator<<(std::ostream &out, const Fixed &fixed);

//std::ostream &printFixed(std::ostream &out, const Fixed &fixed);
#endif
