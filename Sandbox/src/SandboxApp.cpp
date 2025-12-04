#include <Vox.h>

class SandboxApp : public Vox::Application
{
public:
	SandboxApp() {

	}
	~SandboxApp() {

	}
};

Vox::Application* Vox::CreateApplication()
{
	return new SandboxApp();
}