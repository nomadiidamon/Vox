#pragma once

#ifdef VX_PLATFORM_WINDOWS

extern Vox::Application* Vox::CreateApplication();

int main(int argc, char** argv)
{

	Vox::Log::Init();
	VX_CORE_WARN("Starting Vox Engine...");
	int a = 5;
	VX_INFO("Vox Engine Initialized. Var={0}", a);
	VX_ERROR("This is an error message to test error logging");
	VX_FATAL("This is a fatal message to test fatal logging");

	auto app = Vox::CreateApplication();
	app->Run();
	delete app;
	VX_CORE_WARN("Vox Engine has shut down.");
}

#endif