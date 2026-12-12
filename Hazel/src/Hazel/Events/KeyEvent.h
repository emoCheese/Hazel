#pragma once

#include "Hazel/Events/Event.h"

namespace Hazel {

using KeyCode = int;

class KeyEvent : public Event
{
public:
	virtual ~KeyEvent() = default;
	KeyCode GetKeyCode() const { return m_KeyCode; }

	EVENT_CLASS_CATEGORY(EventCategoryKeyboard | EventCategoryInput)
protected:
	KeyEvent(const KeyCode keycode)
		: m_KeyCode(keycode) {
	}

	KeyCode m_KeyCode;
};

class KeyPressedEvent : public KeyEvent
{
public:
	virtual ~KeyPressedEvent() = default;
	KeyPressedEvent(const KeyCode keycode, bool isRepeat = false)
		: KeyEvent(keycode), m_IsRepeat(isRepeat) {
	}

	bool IsRepeat() const { return m_IsRepeat; }

	std::string ToString() const override
	{
		return std::format("KeyPressedEvent: {} (repeat = {})", m_KeyCode, m_IsRepeat);
	}

	EVENT_CLASS_TYPE(KeyPressed)
private:
	bool m_IsRepeat;
};

class KeyReleasedEvent : public KeyEvent
{
public:
	virtual ~KeyReleasedEvent() = default;
	KeyReleasedEvent(const KeyCode keycode)
		: KeyEvent(keycode) {
	}

	std::string ToString() const override
	{
		return std::format("KeyReleasedEvent: {}", m_KeyCode);
	}

	EVENT_CLASS_TYPE(KeyReleased)
};

class KeyTypedEvent : public KeyEvent
{
public:
	virtual ~KeyTypedEvent() = default;
	KeyTypedEvent(const KeyCode keycode)
		: KeyEvent(keycode) {
	}

	std::string ToString() const override
	{
		return std::format("KeyTypedEvent: {}", m_KeyCode);;
	}

	EVENT_CLASS_TYPE(KeyTyped)
};
}
