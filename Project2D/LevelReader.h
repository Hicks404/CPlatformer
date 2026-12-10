#pragma once

#include <string>
#include <vector>

#include"Block.h"

using std::vector;
using std::string;


/** Read text files of level*/
class LevelReader
{
public:
	LevelReader();

	~LevelReader();

private:
	vector<Block*> v_Blocks;

private:
	void AddBlock(Block* block);

public:
	vector<Block*> GetBlocks();

public:
	/** remove wasted space in string */
	string trim(const string& str);

	/** Get and store data */
	void SetupData(string levelDir);
};