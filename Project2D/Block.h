#pragma once

#include "Application.h"

class Block
{
public:
	Block();

	virtual ~Block();

private:
	float m_timer;

protected:
	float xPosition;
	
	float yPosition;
	
	float width;
	
	float height;
	
	float rotation;

public:
	void SetPosition(float x, float y);

	void SetSize(float x, float y);

	void SetRotation(float rot);

public:
	float GetXPosition();

	float GetYPosition();
	
	float GetWidth();

	float GetHeight();

	float GetRotation();

public:
	void Init(float xPos, float yPos, float wid, float hei, float rot = 0);

	virtual void update(float deltaTime);
};