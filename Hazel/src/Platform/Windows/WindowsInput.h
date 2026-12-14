#pragma once
#include "Hazel/Input.h"


namespace Hazel {

class WindowsInput final : public Input
{
public:
	//WindowsInput() : m_Window(static_cast<GLFWwindow*>(Application::Get()->GetWindow().GetNativeWindow())) { }
protected:
	virtual bool IsKeyPressedImpl(int keycode) override;
	virtual bool IsMouseButtonPressedImpl(int button) override;
	virtual float GetMouseXImpl() override;
	virtual float GetMouseYImpl() override;
	virtual MousePos GetMousePositionImpl() override;

private:
	//GLFWwindow* m_Window;
};

}

