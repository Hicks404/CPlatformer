#include "LevelReader.h"

#include <fstream>
#include <iostream>

using std::ifstream;

LevelReader::LevelReader()
{

}

LevelReader::~LevelReader()
{
	v_Blocks.clear();
}

void LevelReader::AddBlock(Block* block)
{
	if (!block)
	{
		return;
	}

	v_Blocks.emplace_back(block);
}

vector<Block*> LevelReader::GetBlocks()
{
	return v_Blocks;
}

string LevelReader::trim(const string& str)
{
	// remove front spaces
	size_t first = str.find_first_not_of(" \t\r\n");

	// return if string empty
	if (first == string::npos)
	{
		return "";
	}

	// remove end spaces
	size_t last = str.find_last_not_of(" \t\r\n");

	return str.substr(first, (last - first + 1));
}

void LevelReader::SetupData(string levelDir)
{
	ifstream file(levelDir);
	if (!file.is_open())
	{
		std::cerr << "Error: Level File not opened \n";
		return;
	}

	string line, current;
	int num = 0;

	while (getline(file, line))
	{
		num += 1;

		// skip if line empty or #
		if (line.empty() || line.front() == '#')
		{
			continue;
		}

		// Get type && values
		bool foundEqual = false;
		vector<string> strValues;
		string tempValue;

		for (char cha : line)
		{
			if (cha == '=')
			{
				foundEqual = true;
				continue;
			}

			if (foundEqual)
			{
				if (cha == ',')
				{
					strValues.emplace_back(tempValue);
					tempValue = "";
					continue;
				}

				tempValue += cha;
				continue;
			}

			current += cha;
		}

		if (!foundEqual)
		{
			return;
		}

		if (current == "Block")
		{
			std::cout << stof(strValues[0]) << "\n";
			AddBlock(new Block(stof(strValues[0]), stof(strValues[1]), stof(strValues[2]), stof(strValues[3]), stof(strValues[4])));
		}

		current = "";
		strValues.clear();
	}

	file.close();
}