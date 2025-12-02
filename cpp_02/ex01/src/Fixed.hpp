/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thodavid <thodavid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 08:32:43 by thodavid          #+#    #+#             */
/*   Updated: 2025/12/01 12:10:57 by thodavid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_H
#define FIXED_H

#include <iostream>
#include <string>
#include <cmath>

class Fixed {
public:
    Fixed(void);                         //(c) CONSTR
    Fixed(const int i);                  //    CONSTR const int
    Fixed(const float f);                //    CONSTR const float
    Fixed(Fixed const &src);             //(c) CONSTR by copy
    ~Fixed(void);                        //(c) destr

    Fixed &operator=(Fixed const &rightHandSide);//(c) operator overload

    float   getFixed_point( void ) const;
    int     getRawBits(void) const;
    void    setRawBits(int const raw);

    float   toFloat( void ) const;
    int     toInt( void ) const;

private:
    int rawBit;//unite de base / satoshi
    static const int _bits;
};

std::ostream& operator<<(std::ostream& stream, const Fixed& rightHandSide); // (overload)<<
#endif // FIXED_H
