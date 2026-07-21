#pragma once

#include "Core.h"

namespace gameEngine {
	class GE_API Application
	{
	public:
		Application();
		virtual ~Application();
		
		void Run();
		
	
	};

	Application* createApplication();//To be defined in client

}