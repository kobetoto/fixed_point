/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thodavid <thodavid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 08:32:40 by thodavid          #+#    #+#             */
/*   Updated: 2025/12/01 12:25:49 by thodavid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::_bits = 8;

/** CONSTs + DESTR **/
Fixed::Fixed( void ) : rawBit(0) {
    std::cout << "Default constructor called" << '\n'; 
}

Fixed::Fixed(const int x) {
    std::cout << "Int constructor called" << '\n'; 
     rawBit = (x * (1 << _bits) ); // (1 << _bits) = 256 || 1 << n = 2^n
}

Fixed::Fixed(const float f) {
    std::cout << "Float constructor called" << '\n'; 
    rawBit = roundf(f * (1 << _bits));
}

Fixed::Fixed(Fixed const &src){
    std::cout << "Copy constructor called" << '\n'; 
    *this = src;
    return;
}

Fixed::~Fixed(void) {
    std::cout << "Destructor called" << '\n';
}

/** GET-SET **/
float   Fixed::getFixed_point( void ) const{
        return ((float) this->rawBit);
}

void Fixed::setRawBits(int const raw){
    this->rawBit = (int) raw;
}


/** FONCTION MEMBRES **/
int Fixed::getRawBits(void) const
{
    return (this->rawBit);
}

void Fixed::setRawBits(int const raw)
{
    this->rawBit = (int)raw;
}

/*
je prends l’entier interne rawBit qui compte des “pas” de 1/256,
et je le divise par 256 pour retrouver la vraie valeur réelle en float
*/
float Fixed::toFloat( void ) const
{
    return (static_cast<float>(rawBit) / static_cast<float>(1 << _bits ) );
}


/*
je prends la même valeur interne, je la divise par 256 en entier pour récupérer 
seulement la partie entière (je jette la partie fractionnaire).
*/
int Fixed::toInt( void ) const
{
    return ((rawBit) /(1 << _bits ));
}

/** OVERLOAD **/
Fixed& Fixed::operator=(Fixed const &rightHandSide)
{
    std::cout << "Copy assignment operator called" << '\n';
    if (this != &rightHandSide)
        this->rawBit = rightHandSide.getRawBits();
    return *this;
}

std::ostream& operator<<(std::ostream& stream, Fixed const & rightHandSide) //    (surcharge) operateur d'assignation <<
{
/*
An overload of the insertion («) operator 
that inserts a floating-point representation of the fixed-point number 
into the output stream object passed as a parameter.
*/
    stream << rightHandSide.toFloat();
    return stream;
}
//15 14 13 12 11 10 9 8 7 6 5 4 3 2  1  0 
//7   6  5  4  3  2 1 0 -1 -2 -3 -4 -5 -6 -7 -8
