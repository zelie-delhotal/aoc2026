/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   part1.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdelhota@student.42perpignan.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 20:45:38 by gdelhota          #+#    #+#             */
/*   Updated: 2026/12/11 18:56:19 by gdelhota         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <sstream>
#include <fstream>
#include <iostream>

const char colors[] = "roygbv";

bool validInstructions(std::string barcode, std::string instructions)
{
	if (instructions.length() < 1)
		return false;
	for (int i=0; barcode[i]; i++)
	{
		if (barcode[i] != instructions[i % instructions.length()] && barcode[i] != '?')
			return false;
	}
	return true;
}

void findMinInstructions(std::string barcode, std::string instructions, std::string &minInstructions)
{
	if (instructions.length() >= minInstructions.length())
		return;
	if (validInstructions(barcode, instructions))
	{
		minInstructions = instructions;
		return;
	}
	if (barcode[instructions.length()] != '?')
	{
		instructions.append(1, barcode[instructions.length()]);
		findMinInstructions(barcode, instructions, minInstructions);
	}
	else
	{
		instructions.append(1, '?');
		for (char c: colors)
		{
			instructions[instructions.length() - 1] = c;
			findMinInstructions(barcode, instructions, minInstructions);
		}
	}
}

int main(void)
{
	std::ifstream inputFile("./input");
	std::stringstream inputRaw;
	inputRaw << inputFile.rdbuf();
	inputFile.close();
	std::string line;
	int count  = 0;
	while(inputRaw >> line)
	{
		std::string instructions = line;
		findMinInstructions(line, "", instructions);
		std::cout << line << ": " << instructions << std::endl;
		count += instructions.length();
	}
	std::cout << "Total instructions: " << count << std::endl;
}
