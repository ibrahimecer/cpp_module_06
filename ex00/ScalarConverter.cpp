/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 12:08:25 by iecer             #+#    #+#             */
/*   Updated: 2025/04/29 13:06:06 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <ctype.h>
#include <limits>
#include <string>
#include <sstream>
#include <cstdlib>
#include <iomanip>

ScalarConverter::ScalarConverter()
{}

ScalarConverter::ScalarConverter(const ScalarConverter& copy)
{
	*this = copy;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& copy)
{
	if(this != &copy)
		*this = copy;
	return *this;
}

ScalarConverter::~ScalarConverter()
{}

bool isChar(const std::string &check)
{
	return ((check.length() == 1) && !isdigit(check[0]));
}

bool isDouble(const std::string& s)
{
	char* end = NULL;
	std::strtod(s.c_str(), &end);
	return *end == '\0' && s.find('.') != std::string::npos;
}

bool isPseudoLit(const std::string& check)
{
	return (check == "nan" || check == "nanf" ||
			check == "-inf" || check == "-inff"||
			check == "+inf" || check == "+inff"||
			check == "inf" || check == "inff");
}

bool isInt(const std::string& check)
{
	char *end;
	long temp;
	temp = std::strtol(check.c_str(), &end, 10);
	return *end == '\0' && (std::numeric_limits<int>::max() >= temp && std::numeric_limits<int>::min() <= temp);
}

bool isFloat(const std::string& check)
{
	return check.find('.') != std::string::npos && check.find('f') != std::string::npos ;
}
bool isString(const std::string& check)
{
	return (!isPseudoLit(check) && !isInt(check) && !isChar(check) && !isFloat(check) && !isDouble(check));
}
void ScalarConverter::convert(const std::string &conversion)
{
	std::cout << std::fixed << std::setprecision(1);
	if(isPseudoLit(conversion))
	{
		std::string f_num = conversion;
		std::string d_num;
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		if(conversion[conversion.length() - 1] == 'f' && (conversion != "-inf" && conversion != "+inf"))
		{
			d_num = conversion.substr(0,conversion.length() - 1);
			std::cout << "float: " << f_num << std::endl;
			std::cout << "double: " << d_num << std::endl;
		}
		else
		{
			d_num = conversion;
			std::cout << "float: " << f_num << "f" << std::endl;
			std::cout << "double: " << d_num << std::endl;
		}
		return ;
	}
	if(isChar(conversion))
	{
		char c = conversion[0];
		std::cout << "char: " << c << std::endl;
		std::cout << "int: " << static_cast<int>(c) << std::endl;
		std::cout << "float: " << static_cast<float>(c) << "f" << std::endl;
		std::cout << "double: " << static_cast<double>(c) << std::endl;
		return ;
	}
	if(isInt(conversion))
	{
		int temp = atoi(conversion.c_str());
		if (temp >= 32 && temp <= 126)
			std::cout << "char: '" << static_cast<char>(temp) << "'" << std::endl;
		else
			std::cout << "char: Non displayable" << std::endl;
		std::cout << "int: " << temp << std::endl;
		std::cout << "float: " << static_cast<float>(temp) << "f" << std::endl;
		std::cout << "double: " << static_cast<double>(temp) << std::endl;
		return ;
	}
	if(isString(conversion))
	{
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: impossible" <<std::endl;
		std::cout << "double: impossible" << std::endl;
		return;
	}

	else
	{
		double d = 0.0;
		char *end = NULL;
		if(isFloat(conversion))
		{
			std::string numStr = conversion.substr(0, conversion.length() - 1);
			d = std::strtod(numStr.c_str(), &end);
			if (d < 32.0 || d > 126.0)
				std::cout << "char: "<< "impossible" << std::endl;
			else
				std::cout << "char: "<< "'" << static_cast<char>(d) << "'" << std::endl;

			if (d > std::numeric_limits<int>::max() || d < std::numeric_limits<int>::min())
				std::cout << "int: " << "impossible" << std::endl;
			else
				std::cout << "int: "<< static_cast<int>(d) << std::endl;
			if (d > std::numeric_limits<float>::max() || d < std::numeric_limits<float>::min())
				std::cout << "float: " << "impossible" << std::endl;
			else
				std::cout << "float: " << d << "f" << std::endl;
			if (d > std::numeric_limits<double>::max() || d < std::numeric_limits<double>::min())
				std::cout << "double: " << "impossible" << std::endl;
			else
				std::cout << "double: " << d << std::endl;
			return;
		}
		else
		{
			d = std::strtod(conversion.c_str(), &end);
			if (d < 32.0 || d > 126.0)
				std::cout << "char: "<< "impossible" << std::endl;
			else
				std::cout << "char: "<< "'" << static_cast<char>(d) << "'" << std::endl;

			if (d > std::numeric_limits<int>::max() || d < std::numeric_limits<int>::min())
				std::cout << "int: " << "impossible" << std::endl;
			else
				std::cout << "int: "<< static_cast<int>(d) << std::endl;
			if (d > std::numeric_limits<float>::max() || d < std::numeric_limits<float>::min())
				std::cout << "float: " << "impossible" << std::endl;
			else
				std::cout << "float: " << d << "f" << std::endl;
			if (d > std::numeric_limits<double>::max() || d < std::numeric_limits<double>::min())
				std::cout << "double: " << "impossible" << std::endl;
			else
				std::cout << "double: " << d << std::endl;
			return;
		}
	}

}
