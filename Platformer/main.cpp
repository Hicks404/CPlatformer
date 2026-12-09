#include "Game.h"

int main() {

	// allocation
	auto app = new Game();

	// initialise and loop
	app->run("Game", 1280, 720, false);

	// deallocation
	delete app;

	return 0;
}