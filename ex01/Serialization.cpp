/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serialization.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/29 17:16:27 by iecer             #+#    #+#             */
/*   Updated: 2025/04/29 17:29:36 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serialization.hpp"

Serialization::Serialization()
{}

Serialization& Serialization::operator=(const Serialization& copy)
{
	if(this != &copy)
		*this = copy;
	return *this;
}

Serialization::Serialization(const Serialization& copy)
{
	*this = copy;
}

Serialization::~Serialization()
{}


uintptr_t Serialization::serialize(Data* ptr)
{
	return reinterpret_cast<uintptr_t>(ptr);
}

Data* Serialization::deserialize(uintptr_t raw)
{
	return reinterpret_cast<Data*>(raw);
}
