#pragma once

#include "Application.h"

class Block
{
public:
	Block();
	Block(float xPos, float yPos, float wid, float hei);
	Block(float xPos, float yPos, float wid, float hei, float rot);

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
	// Move block position
	void Move(float x, float y);

public:
	// Initialise Block values
	void Init(float xPos, float yPos, float wid, float hei, float rot = 0);

	// Tick update
	virtual void update(float deltaTime);
};