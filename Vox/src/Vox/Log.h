#pragma once
#include "Core.h"
#include "spdlog/spdlog.h"
#include "spdlog/fmt/ostr.h"

namespace Vox {

	class VOX_API Log
	{
	public:

		static void Init();
		inline static std::shared_ptr<spdlog::logger>& GetCoreLogger() { return s_CoreLogger; }
		inline static std::shared_ptr<spdlog::logger>& GetClientLogger() { return s_ClientLogger; }
	private:
		static std::shared_ptr<spdlog::logger> s_CoreLogger;
		static std::shared_ptr<spdlog::logger> s_ClientLogger;
	};

}

// Core log macros
#define VX_CORE_TRACE(...)    ::Vox::Log::GetCoreLogger()->trace(__VA_ARGS__)
#define VX_CORE_INFO(...)     ::Vox::Log::GetCoreLogger()->info(__VA_ARGS__)
#define VX_CORE_WARN(...)     ::Vox::Log::GetCoreLogger()->warn(__VA_ARGS__)
#define VX_CORE_ERROR(...)    ::Vox::Log::GetCoreLogger()->error(__VA_ARGS__)
#define VX_CORE_FATAL(...)    ::Vox::Log::GetCoreLogger()->critical(__VA_ARGS__)

// Client log macros
#define VX_TRACE(...)         ::Vox::Log::GetClientLogger()->trace(__VA_ARGS__)
#define VX_INFO(...)          ::Vox::Log::GetClientLogger()->info(__VA_ARGS__)
#define VX_WARN(...)          ::Vox::Log::GetClientLogger()->warn(__VA_ARGS__)
#define VX_ERROR(...)         ::Vox::Log::GetClientLogger()->error(__VA_ARGS__)
#define VX_FATAL(...)         ::Vox::Log::GetClientLogger()->critical(__VA_ARGS__)
