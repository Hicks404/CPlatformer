#include "Application2D.h"

int main() 
{
#if _DEBUG
	_CrtSetDbgFlag(_CRTDBG_ALLOC_MEM_DF | _CRTDBG_LEAK_CHECK_DF); //enables leak detection
	_CrtSetBreakAlloc(185); //Will automatically cause break point on allocationm with matching Id
#endif
	
	// allocation
	auto app = new Application2D();

	// initialise and loop
	app->run("AIE", 1280, 720, false);

	// deallocation
	delete app;

	return 0;
}