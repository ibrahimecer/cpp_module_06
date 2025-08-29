/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/29 17:23:18 by iecer             #+#    #+#             */
/*   Updated: 2025/04/29 17:37:23 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serialization.hpp"

int main()
{
	Data testData;
	testData.id = 34;
	testData.info = "Istanbul";

	std::cout << "Data id: " << testData.id << ", data info: " << testData.info << ", testData: " << &testData << std::endl;

	uintptr_t testRaw = Serialization::serialize(&testData);
	std::cout << "testRaw <uintptr_t>: " << testRaw << std::endl;

	Data* testPtr = Serialization::deserialize(testRaw);
	std::cout << "testPtr id: " << testPtr->id << ", testPtr info: " << testPtr->info << ", testPtr <Data*>: " << testPtr << std::endl;

}
