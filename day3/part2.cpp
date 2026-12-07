/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   part2.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdelhota@student.42perpignan.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:34:24 by gdelhota          #+#    #+#             */
/*   Updated: 2026/12/07 20:31:35 by gdelhota         ###   ########.fr       */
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

int count_rotated_squares(std::vector<std::string> map, int i, int j)
{
	int count = 0;
	for (int k = 1; k + i < map.size(); k++)
	{
		for (int l = 1; l + j < map[i].length(); l++)
		{
			if (map[i+k][j+l] == '#' 
					&& i + k + l < map.size()
					&& j + l - k >= 0
					&& map[i+k+l][j+l-k] == '#'
					&& j - k >= 0
					&& map[i+l][j-k] == '#')
				count ++;
		}
	}
	return count;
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
		std::cout << l << std::endl;
	for (std::string l : map)
	{
		for (int j = 0; j < l.length(); j++)
		{
			if (l[j] == '#')
			{
				count += count_squares(map, i, j);
				count += count_rotated_squares(map, i, j);
			}
		}
		i++;
	}
	std::cout << count << std::endl;
}
