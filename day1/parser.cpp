/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdelhota@student.42perpignan.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:15:12 by gdelhota          #+#    #+#             */
/*   Updated: 2026/12/07 13:21:53 by gdelhota         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <map>

int main(int ac, char ** av)
{
	std::ifstream inputFile("./input");
	std::stringstream inputRaw;
	inputRaw << inputFile.rdbuf();
	inputFile.close();
	int id;
	std::map<int, int> list;
	while (inputRaw >> id)
	{
		if (!list.contains(id))
			list[id] = 1;
		else
			list[id]++;
	}
	int max1 = 0, max2 = 0, max3 = 0;
	int res[3];
	for (auto a : list)
	{
		int n = a.first, nCount = a.second, temp;
		if (nCount > max1)
		{
			temp = max1;
			max1 = nCount;
			nCount = temp;
			temp = res[0];
			res[0] = n;
			n = temp;
		}
		if (nCount > max2)
		{
			temp = max2;
			max2 = nCount;
			nCount = temp;
			temp = res[1];
			res[1] = n;
			n = temp;
		}
		if (nCount > max3)
		{
			max3 = nCount;
			res[2] = n;
		}
	}
	std::cout << res[0] << std::endl;
	std::cout << res[1] << std::endl;
	std::cout << res[2] << std::endl;
	std::cout << res[0] * res[1] * res[2] << std::endl;
}
