#pragma once
#include "core.h"
namespace BM {
	class BM_API Application
	{
	public:
		Application();
		virtual ~Application();

		void run();

		
	};

	Application* createApp();
}

