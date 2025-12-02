/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thodavid <thodavid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 08:32:43 by thodavid          #+#    #+#             */
/*   Updated: 2025/12/02 16:28:41 by thodavid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_H
#define FIXED_H

#include <iostream>
#include <string>
#include <cmath>
#include <limits.h>

class Fixed
{
public:
    Fixed( void );             //(c) CONSTR
    Fixed( const int i );      //    CONSTR const int
    Fixed( const float f );    //    CONSTR const float
    Fixed( Fixed const & src ); //(c) CONSTR by copy
    ~Fixed( void );            //(c) destr

    /* overload */
    Fixed & operator=(Fixed const &rightHandSide);//(c)

    /* 6 comparison operators: >, <, >=, <=, ==, and !=. */
    bool operator>( Fixed const & rightHandSide ) const;
    bool operator<( Fixed const & rightHandSide ) const;
    bool operator>=( Fixed const & rightHandSide ) const;
    bool operator<=( Fixed const & rightHandSide ) const;
    bool operator==( Fixed const & rightHandSide ) const;
    bool operator!=( Fixed const & rightHandSide ) const;

    /* 4 arithmetic operators: +, -, *, and /. */
    Fixed operator+( Fixed const & rightHandSide ) const;
    Fixed operator-( Fixed const & rightHandSide ) const;
    Fixed operator*( Fixed const & rightHandSide ) const;
    Fixed operator/( Fixed const & rightHandSide ) const;

    /* 4 increment/decrement  */
    Fixed&  operator++( void );
    Fixed&  operator--( void );
    Fixed  operator++( int );
    Fixed  operator--( int );

    /* 4 MIN/MAX */
    static Fixed & min( Fixed &a, Fixed &b );
    static Fixed const &min( Fixed const &a, Fixed const &b );
    static Fixed & max( Fixed &a, Fixed &b );
    static Fixed const &max( Fixed const &a, Fixed const &b );

    /* GET/SET */
    float getFixed_point( void ) const;
    int getRawBits( void ) const;
    void setRawBits( int const raw );

    /* convert */
    float toFloat( void ) const;
    int toInt( void ) const;

private:
    int rawBit;
    static const int _bits;
};

// return_type operatorSYM(const Type& rhs) const;
std::ostream &operator<<(std::ostream &stream, const Fixed &rightHandSide); //    (surcharge) operateur d'assignation <<
#endif                                                                      // FIXED_H

/*
member prefix ++x
    void operator++() { }
member postfix x++
    void operator++(int) { };



rawBit = 0 → valeur = 0 / 256 = 0.0

rawBit = 1 → valeur = 1 / 256 ≈ 0.00390625

rawBit = 2 → valeur = 2 / 256 ≈ 0.0078125

rawBit = 256 → valeur = 256 / 256 = 1.0


C’est ça qui définit ce qu’un Fixed représente.

Le stockage : un entier rawBit

L’interprétation : rawBit / 256
*/
