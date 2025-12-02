/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thodavid <thodavid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 08:32:43 by thodavid          #+#    #+#             */
/*   Updated: 2025/12/01 12:04:31 by thodavid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_H
#define FIXED_H

#include <iostream>
#include <string>

/*
Orthodox Canonical Form:
    •Default constructor
    •Copy constructor
    •Copy assignment operator
    •Destructor
*/

class Fixed
{
public:
    Fixed(void);                                  // Default constructor (c)
    Fixed(Fixed const &src);                      // Copy constructor (c)
    Fixed &operator=(Fixed const &rightHandSide); // Copy assignment operator (c) (return ref on the cour. inst aka     return *this;)
    ~Fixed(void);                                 // Destructor Virtual (c)

    int getRawBits(void) const;
    void setRawBits(int const raw);

private:
    int rawBit; //int(32bit) stock in the memory
    static const int _bits; //nbr of bit (of the integer) who represent the decimal part
};

#endif // FIXED_H

/*
Polymorphism: one function with multiple definition
and diff param (surcharge de fonction)
*/
