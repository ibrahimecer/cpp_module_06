/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 15:40:45 by iecer             #+#    #+#             */
/*   Updated: 2025/04/22 15:42:41 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"


int main(int arc, char **arg)
{
	if(arc != 2)
	{
		std::cerr << "Wrong argumets input !" << std::endl;
		return 0;
	}
	ScalarConverter::convert(arg[1]);
}
