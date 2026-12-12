#pragma once
#include<array>
#include<glad/gl.h>
#include<stb_image.h>
#include"Platform/Window.hpp"
#include"Util/Log.hpp"
namespace MountainTunnel
{
	class Context
	{
	private:

	public:
		Context();
		~Context();
		Context(const MountainTunnel::Context&) = delete;
		MountainTunnel::Context& operator=(const MountainTunnel::Context&) = delete;
		void LoadGLLoader(MountainTunnel::Window& window, int width, int height, std::string_view title);
	};
}