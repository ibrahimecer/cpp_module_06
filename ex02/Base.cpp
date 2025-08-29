/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/29 17:57:34 by iecer             #+#    #+#             */
/*   Updated: 2025/04/30 13:53:10 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <cstdlib>
#include <time.h>


Base::~Base()
{};

Base* generate(void)
{
	srand(time(0));
	int random = std::rand()%3;
	if(random == 0)
		return new A();
	else if(random == 1)
		return new B();
	else
		return new C();
}

void identify(Base* p)
{
	if (A* a = dynamic_cast<A*>(p))
		std::cout << "dynamic_cast pointer: A, address: " << a << std::endl;
	else if (B* b = dynamic_cast<B*>(p))
		std::cout << "dynamic_cast pointer: B, address: " << b << std::endl;
	else if (C* c = dynamic_cast<C*>(p))
		std::cout << "dynamic_cast pointer: C, address: " << c << std::endl;
	else
		std::cout << "Unknow type pointer" << std::endl;
}

void identify(Base& p)
{
	try
	{
		A& a = dynamic_cast<A&>(p);
		std::cout << "dynamic_cast references: A, address: " << &a << std::endl;
		return ;
	}
	catch(const std::exception&)
	{}
	try
	{

		B& b = dynamic_cast<B&>(p);
		std::cout << "dynamic_cast references: B, address: "<< &b << std::endl;
		return ;
	}
	catch(const std::exception&)
	{}
	try
	{
		C& c = dynamic_cast<C&>(p);
		std::cout << "dynamic_cast references: C, address: " << &c << std::endl;
		return ;
	}
	catch(const std::exception&)
	{
		std::cout << "Unknow type refences" << std::endl;
	}
}
