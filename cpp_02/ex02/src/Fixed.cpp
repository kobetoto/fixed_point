/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thodavid <thodavid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 08:32:40 by thodavid          #+#    #+#             */
/*   Updated: 2025/12/02 14:26:37 by thodavid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::_bits = 8;

/** CONSTs + DESTR **/
Fixed::Fixed(void) : rawBit(0)
{
    // std::cout << "Default constructor called" << '\n';
}

Fixed::Fixed(const int x)
{
    // std::cout << "Int constructor called" << '\n';
    rawBit = (x * (1 << _bits));
}

Fixed::Fixed(const float f)
{
    // std::cout << "Float constructor called" << '\n';
    rawBit = roundf(f * (1 << _bits));
}

Fixed::Fixed(Fixed const &src)
{
    // std::cout << "Copy constructor called" << '\n';
    *this = src;
    return;
}

Fixed::~Fixed(void)
{
    // std::cout << "Destructor called" << '\n';
}

/** GET-SET **/

int Fixed::getRawBits(void) const
{
    return (this->rawBit);
}

void Fixed::setRawBits(int const raw)
{
    this->rawBit = (int)raw;
}

/** CONVERT **/
float Fixed::toFloat(void) const
{
    return (static_cast<float>(rawBit) / static_cast<float>((1 << _bits)));
}

int Fixed::toInt(void) const
{
    return ((rawBit) / (1 << _bits));
}

/** OVERLOAD **/
Fixed & Fixed::operator=(Fixed const &rightHandSide)
{
    // std::cout << "Copy assignment operator called" << '\n';
    if (this != &rightHandSide)
        this->rawBit = rightHandSide.getRawBits();
    return *this;
}

std::ostream &operator<<(std::ostream &stream, Fixed const &rightHandSide) //    (surcharge) operateur d'assignation <<
{
    stream << rightHandSide.toFloat();
    return stream;
}

/** >, <, >=, <=, ==, and !=. **/
bool Fixed::operator>(Fixed const & rightHandSide) const
{
    return (this->rawBit > rightHandSide.getRawBits());
}
bool Fixed::operator<(Fixed const & rightHandSide) const
{
    return (this->rawBit < rightHandSide.getRawBits());
}
bool Fixed::operator>=(Fixed const & rightHandSide) const
{
    return (this->rawBit >= rightHandSide.getRawBits());
}
bool Fixed::operator<=(Fixed const & rightHandSide) const
{
    return (this->rawBit <= rightHandSide.getRawBits());
}
bool Fixed::operator==(Fixed const & rightHandSide) const
{
    return (this->rawBit == rightHandSide.getRawBits());
}
bool Fixed::operator!=(Fixed const & rightHandSide) const
{
    return (this->rawBit != rightHandSide.getRawBits());
}

/* +, -, *, and /. */
Fixed Fixed::operator+(Fixed const & rightHandSide) const{
    Fixed rslt;
    rslt.rawBit = this->rawBit + rightHandSide.rawBit;
    return (rslt);
}

Fixed Fixed::operator-(Fixed const & rightHandSide) const{
    Fixed rslt;
    rslt.rawBit = this->rawBit - rightHandSide.rawBit;
    return (rslt);
}

Fixed Fixed::operator*(Fixed const & rightHandSide) const{
    Fixed res;

    //upcast en type plus large (overflow)
    long long tmp = static_cast<long long>(this->rawBit) * static_cast<long long>(rightHandSide.rawBit);

    //rescale
    tmp = tmp / (1LL << _bits);

    //to int pour le stockage
    res.rawBit = static_cast<int>(tmp);

    return res;
}

Fixed Fixed::operator/(Fixed const & rightHandSide) const{
    Fixed res;

    if (rightHandSide.rawBit == 0) {
        res.rawBit = 0;
        return res;
    }

    long long num = static_cast<long long>(this->rawBit) << _bits;
    long long tmp = num / rightHandSide.rawBit;

    res.rawBit = static_cast<int>(tmp);
    return res;
}

/* INCREMENT/DECREMENT */
Fixed& Fixed::operator++( )
{
    this->setRawBits( (this->getRawBits() + 1) );
    // rawBit += 1;
    // rawBit++;
    return *this;
}

Fixed& Fixed::operator--( ){
    // this->setRawBits( (this->getRawBits() - 1) );
    // rawBit -= 1;
    rawBit--;
    return *this;
}

Fixed Fixed::operator++( int )
{
    Fixed tmp( *this);
    ++(*this);
    return tmp;
}

Fixed Fixed::operator--( int )
{
    Fixed tmp( *this);
    --(*this);
    return tmp;
}

/** MIN/MAX **/
Fixed & Fixed::min(Fixed &a, Fixed &b)
{
    return (a < b ? a : b);
}

Fixed const & Fixed::min(Fixed const &a, Fixed const &b)
{
    return (a < b ? a : b);
}

Fixed & Fixed::max(Fixed &a, Fixed &b)
{
    return (a > b ? a : b);
}

Fixed const & Fixed::max(Fixed const &a, Fixed const &b)
{
    return (a > b ? a : b);
}
