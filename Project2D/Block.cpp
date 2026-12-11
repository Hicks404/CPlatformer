#include "Block.h"

Block::Block()
{

}

Block::Block(float xPos, float yPos, float wid, float hei)
{
	xPosition = xPos;
	yPosition = yPos;
	width = wid;
	height = hei;
}

Block::Block(float xPos, float yPos, float wid, float hei, float rot)
{
	xPosition = xPos;
	yPosition = yPos;
	width = wid;
	height = hei;
	rotation = rot;
}

Block::~Block()
{
	
}

void Block::SetPosition(float x, float y)
{
	xPosition = x;
	yPosition = y;
}

void Block::SetSize(float x, float y)
{
	width = x;
	height = y;
}

void Block::SetRotation(float rot)
{
	rotation = rot;
}

float Block::GetXPosition()
{
	return xPosition;
}

float Block::GetYPosition()
{
	return yPosition;
}

float Block::GetWidth()
{
	return width;
}

float Block::GetHeight()
{
	return height;
}

float Block::GetRotation()
{
	return rotation;
}

void Block::Move(float x, float y)
{
	SetPosition(xPosition += x, yPosition += y);
}

void Block::Init(float xPos, float yPos, float wid, float hei, float rot)
{
	xPosition = xPos;
	yPosition = yPos;
	width = wid;
	height = hei;
	rotation = rot;
}

void Block::update(float deltaTime)
{
	m_timer += deltaTime;
}