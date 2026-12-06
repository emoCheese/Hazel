#pragma once

#include "Core.h"
#include <memory>
#include <spdlog/spdlog.h>
#include <vector>


namespace Hazel {

class HAZEL_API Log
{
public:
	explicit Log() = default;
	~Log() = default;

	static void Init();
	
	inline static std::shared_ptr<spdlog::logger>& GetCoreLogger() { return s_CoreLogger; }
	inline static std::shared_ptr<spdlog::logger>& GetClientLogger() { return s_ClientLogger; }


private:
	inline static std::shared_ptr<spdlog::logger> s_CoreLogger;
	inline static std::shared_ptr<spdlog::logger> s_ClientLogger;
};

}


#define HZ_CORE_TRACE(...) ::Hazel::Log::GetCoreLogger()->trace(__VA_ARGS__)
#define HZ_CORE_INFO(...) ::Hazel::Log::GetCoreLogger()->info(__VA_ARGS__)
#define HZ_CORE_WARN(...) ::Hazel::Log::GetCoreLogger()->warn(__VA_ARGS__)
#define HZ_CORE_ERROR(...) ::Hazel::Log::GetCoreLogger()->error(__VA_ARGS__)
//#define HZ_CORE_FATAL(...) ::Hazel::Log::GetCoreLogger()->tatal(__VA_ARGS__)


#define HZ_TRACE(...) ::Hazel::Log::GetCoreLogger()->trace(__VA_ARGS__)
#define HZ_INFO(...) ::Hazel::Log::GetCoreLogger()->info(__VA_ARGS__)
#define HZ_WARN(...) ::Hazel::Log::GetCoreLogger()->warn(__VA_ARGS__)
#define HZ_ERROR(...) ::Hazel::Log::GetCoreLogger()->error(__VA_ARGS__)
//#define HZ_FATAL(...) ::Hazel::Log::GetCoreLogger()->tatal(__VA_ARGS__)\



