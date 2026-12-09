#include "Game.h"

Game::Game()
{

}

Game::~Game()
{

}

bool Game::startup()
{
	return true;
}

void Game::shutdown()
{

}

void Game::update(float deltaTime)
{

}

void Game::draw()
{
	clearScreen();

	m_Render.begin();

	m_Render.end();
}
