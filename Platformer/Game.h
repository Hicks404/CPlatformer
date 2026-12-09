#pragma once

#include "Application.h"
#include "Renderer2D.h"

class Game : public aie::Application 
{
public:
	Game();

	virtual ~Game();

public:
	virtual bool startup();

	virtual void shutdown();

	virtual void update(float deltaTime);

	virtual void draw();

protected:
	aie::Renderer2D m_Render;
};