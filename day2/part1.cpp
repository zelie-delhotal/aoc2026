/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   part1.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdelhota@student.42perpignan.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:35:48 by gdelhota          #+#    #+#             */
/*   Updated: 2026/12/07 13:55:23 by gdelhota         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <cstring>
#include <fstream>
#include <sstream>
#include <iostream>

const char pattern[] = "roygbv";

int main(void)
{
	std::ifstream inputFile("./input");
	std::stringstream inputRaw;
	std::string inputString;
	inputRaw << inputFile.rdbuf();
	inputFile.close();
	inputRaw >> inputString;
	int totalDistance = 0;
	char currentPos = 'r';
	for (auto c : inputString)
	{
		int distance = strchr(pattern, c) - strchr(pattern, currentPos);
		if (distance <= 0)
			distance += 6;
		totalDistance += distance;
		currentPos = c;
	}
	std::cout << totalDistance << std::endl;
}
