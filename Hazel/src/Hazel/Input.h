#pragma once
#include "hzpch.h"
#include "Hazel/Core.h"

namespace Hazel {

struct MousePos
{
	float Xpos = 0;
	float Ypos = 0;
};

class HAZEL_API Input
{
public:
	
	static Input* Get();
	static bool IsKeyPressed(int keycode) 
	{
		return Get()->IsKeyPressedImpl(keycode);
	}

	static bool IsMouseButtonPressed(int button) { return Get()->IsMouseButtonPressedImpl(button); }
	static float GetMouseX() { return Get()->GetMouseXImpl(); }
	static float GetMouseY() { return Get()->GetMouseYImpl(); }
	static MousePos GetMousePosition() { return Get()->GetMousePositionImpl(); }

protected:
	virtual bool IsKeyPressedImpl(int keycode) = 0;
	virtual bool IsMouseButtonPressedImpl(int button) = 0;
	virtual float GetMouseXImpl() = 0;
	virtual float GetMouseYImpl() = 0;
	virtual MousePos GetMousePositionImpl() = 0;
};

}