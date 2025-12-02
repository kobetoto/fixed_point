/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thodavid <thodavid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 08:32:40 by thodavid          #+#    #+#             */
/*   Updated: 2025/12/01 12:10:00 by thodavid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

const int Fixed::_bits = 8;

Fixed::Fixed( void ) : rawBit(0) { std::cout << "Default constructor called" << '\n'; }

Fixed::~Fixed( void ){ std::cout << "Destructor called" << '\n'; }

Fixed::Fixed(Fixed const &src){
    std::cout << "Copy constructor called" << '\n';
    *this = src;
    return;
}

/* overload operator = ( this != &rhs: norm to protect: c = c)*/
Fixed& Fixed::operator=(Fixed const & rightHandSide){
    std::cout << "Copy assignment operator called" << '\n';
    if (this != &rightHandSide)
        this->rawBit = rightHandSide.rawBit;
    return *this;
}

int Fixed::getRawBits(void) const{
    std::cout << "getRawBits member function called" << '\n';
    return (this->rawBit);
}

void Fixed::setRawBits(int const raw){
    this->rawBit = (int) raw;
}
