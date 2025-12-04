workspace "Vox"
	architecture "x64"

	configurations 
	{ 
		"Debug",
		"Release",
		"Dist"
	}

outputdir = "%{cfg.buildcfg}-%{cfg.system}-%{cfg.architecture}"

project "Vox"
	location "Vox"
	kind "SharedLib"
	language "C++"

	targetdir ("bin/" .. outputdir .. "/%{prj.name}")
	objdir ("bin-int/" .. outputdir .. "/%{prj.name}")

	pchheader "vxpch.h"
	pchsource "Vox/src/vxpch.cpp"

	files 
	{
		"%{prj.name}/src/**.h",
		"%{prj.name}/src/**.cpp",
		"%{prj.name}/src/**.txt"
	}

	includedirs
	{
		"%{prj.name}/src",
		"%{prj.name}/vendor/spdlog/include",
		"%{prj.name}/vendor/json"
	}

	filter "system:windows"
		cppdialect "C++17"
		staticruntime "Off"
		systemversion "latest"

    buildoptions { "/utf-8" }


	defines
	{
		"VX_PLATFORM_WINDOWS", 
		"VX_BUILD_DLL" 
	}

	postbuildcommands
	{
		("{COPY} %{cfg.buildtarget.relpath} ../bin/" .. outputdir .. "/Sandbox")
	}

	filter "configurations:Debug"
		defines "VX_DEBUG"
			symbols "On"

	filter "configurations:Release"
		defines "VX_RELEASE"
			optimize "On"

	filter "configurations:Dist"
		defines "VX_DIST"
			optimize "On"


project "Sandbox"
	location "Sandbox"
	kind "ConsoleApp"
	language "C++"

	targetdir ("bin/" .. outputdir .. "/%{prj.name}")
	objdir ("bin-int/" .. outputdir .. "/%{prj.name}")

	files 
	{
		"%{prj.name}/src/**.h",
		"%{prj.name}/src/**.cpp"
	}

	includedirs
	{
		"Vox/vendor/spdlog/include",
		"Vox/src"
	}

	links
	{
		"Vox"
	}

	dependson
    {
        "Vox"
    }

	filter "system:windows"
		cppdialect "C++17"
		staticruntime "Off"
		systemversion "latest"

    buildoptions { "/utf-8" }


		defines
		{
			"VX_PLATFORM_WINDOWS"
		}

		filter "configurations:Debug"
			defines "VX_DEBUG"
				symbols "On"

		filter "configurations:Release"
			defines "VX_RELEASE"
				optimize "On"

		filter "configurations:Dist"
			defines "VX_DIST"
				optimize "On"