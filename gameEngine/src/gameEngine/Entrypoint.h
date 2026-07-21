#pragma once

#ifdef GE_PLATFORM_WINDOWS
	
extern gameEngine::Application* gameEngine::createApplication();


int main(int argc, char** argv) {
	auto app = gameEngine::createApplication();
	app->Run(); 
	delete app;
}
	
#endif