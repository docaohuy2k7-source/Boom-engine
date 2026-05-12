#pragma once

extern BM::Application* BM::createApp();

#ifdef BM_PLATFORM_WINDOWS
int main(int argc , char** argv) {
	printf("Boom engine");
	auto app = BM::createApp();
	app->run();
	delete app;

}
#endif // BM_PLATFORM_WINDOWS
