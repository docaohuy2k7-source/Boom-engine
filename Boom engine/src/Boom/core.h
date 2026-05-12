#pragma once
#ifdef BM_PLATFORM_WINDOWS
#ifdef BM_BUILD_DLL
#define BM_API  __declspec(dllexport)
#else 
#define BM_API __declspec(dllimport)
#endif // BM_BUILD_DLL
#else
#error BOOM only support window!
#endif // BM_PLATFORM_WINDOWS
