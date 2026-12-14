#include "hzpch.h"
#include "WindowsInput.h"
#include <GLFW/glfw3.h>
#include "Hazel/Appliaction.h"


namespace Hazel
{

Input* Input::Get() { static WindowsInput input; return &input; }

bool WindowsInput::IsKeyPressedImpl(int keycode)
{
	auto window = static_cast<GLFWwindow*>(Application::Get()->GetWindow().GetNativeWindow());
	auto state = glfwGetKey(window, keycode);
	return state == GLFW_PRESS || state == GLFW_REPEAT;
}

bool WindowsInput::IsMouseButtonPressedImpl(int button)
{
	auto window = static_cast<GLFWwindow*>(Application::Get()->GetWindow().GetNativeWindow());
	auto state = glfwGetMouseButton(window, button);
	return state == GLFW_PRESS;
}

float WindowsInput::GetMouseXImpl()
{
	auto [xpos, _] = GetMousePositionImpl();
	return xpos;
}

float WindowsInput::GetMouseYImpl()
{
	auto [_, ypos] = GetMousePositionImpl();
	return ypos;
}

MousePos WindowsInput::GetMousePositionImpl()
{
	auto window = static_cast<GLFWwindow*>(Application::Get()->GetWindow().GetNativeWindow());
	double xpos, ypos;
	glfwGetCursorPos(window, &xpos, &ypos);
	return { (float)xpos, (float)ypos };
}

}

