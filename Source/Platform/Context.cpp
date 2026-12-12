#include"Context.hpp"
MountainTunnel::Context::Context()
{
	if (!glfwInit())
	{
		MountainTunnel::Log::Error(FILE_LINE, "Failed to init glfw");
		return;
	}
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
	stbi_set_flip_vertically_on_load(true);
}
MountainTunnel::Context::~Context()
{
	glfwTerminate();
}
void MountainTunnel::Context::LoadGLLoader(MountainTunnel::Window& window, int width, int height, std::string_view title)
{
	std::array<int, 16> versions
	{
		4, 6,
		4, 5,
		4, 4,
		4, 3,
		4, 2,
		4, 1,
		4, 0,
		3, 3
	};
	for (unsigned int index = 0; index < versions.size(); index += 2)
	{
		glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, versions[index]);
		glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, versions[index + 1]);
		window.CreateWindow(width, height, title);
		if (gladLoadGL((GLADloadfunc)glfwGetProcAddress))
		{
			return;
		}
		window.DestroyWindow();
	}
	MountainTunnel::Log::Error(FILE_LINE, "Failed to init glad");
}