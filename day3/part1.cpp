/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   part1.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdelhota@student.42perpignan.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:34:24 by gdelhota          #+#    #+#             */
/*   Updated: 2026/12/07 19:11:57 by gdelhota         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

int count_squares(std::vector<std::string> map, int i, int j)
{
	int res = 0;
	int max = std::min(map[i].length() - j, map.size() - i);
	for (int k = 1; k < max; k++)
	{
		if (map[i][j + k] == '#' && map[i+k][j] == '#' && map[i+k][j+k] == '#')
			res++;
	}
	return res;
}

int main(void)
{
	std::ifstream inputFile("./input");
	std::stringstream inputRaw;
	inputRaw << inputFile.rdbuf();
	inputFile.close();
	std::vector<std::string> map;
	std::string line;
	while(inputRaw >> line)
		map.push_back(line);
	int count = 0, i = 0;
	for (std::string l : map)
	{
		for (int j = 0; j < l.length(); j++)
		{
			if (l[j] == '#')
				count += count_squares(map, i, j);
		}
		std::cout << l << std::endl;
		i++;
	}
	std::cout << count << std::endl;
}
