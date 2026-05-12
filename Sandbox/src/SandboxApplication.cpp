#include <BOOMegine.h>

class sandbox : public BM::Application {
public:
	sandbox() {

	}
	~sandbox() {

	}
};

BM::Application* BM::createApp() {
	return new sandbox;
}