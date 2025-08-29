/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/29 18:01:01 by iecer             #+#    #+#             */
/*   Updated: 2025/04/30 13:51:20 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

int main()
{
	Base* testBase = generate();
	std::cout << "testBase address: " << testBase << std::endl;
	identify(testBase);
	identify(*testBase);

	delete testBase;
	return 0;
}
