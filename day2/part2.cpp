/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   part2.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdelhota@student.42perpignan.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:35:48 by gdelhota          #+#    #+#             */
/*   Updated: 2026/12/07 17:45:41 by gdelhota         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <cstring>
#include <fstream>
#include <sstream>
#include <iostream>
#include <algorithm>

const char pattern[] = "roygbv";

int main(void)
{
	std::ifstream inputFile("./input");
	std::stringstream inputRaw;
	std::string inputString;
	inputRaw << inputFile.rdbuf();
	inputFile.close();
	inputRaw >> inputString;
	int patternLen = (sizeof(pattern) - 1) / sizeof(pattern[0]);
	int totalDistance = std::count(inputString.begin(), inputString.end(), pattern[0]) * patternLen;
	int current = 0;
	for (int i = patternLen - 1; i>0; i--)
	{
		int count = std::count(inputString.begin(), inputString.end(), pattern[i]);
		if (count-- > 0)
		{
			totalDistance += (i - current + patternLen) % patternLen;
			current = i;
			totalDistance += count * patternLen;
		}
	}
	std::cout << totalDistance << std::endl;
}
