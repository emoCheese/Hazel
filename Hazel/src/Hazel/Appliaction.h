#pragma once
#include "Core.h"
#include "Hazel/Window.h"
#include "Hazel/Events/ApplicationEvent.h"
#include "LayerStack.h"

namespace Hazel {

class HAZEL_API Application
{
public:
	Application();
	virtual ~Application();

	static Application* Get() {
		return s_Instacne;
	}


	void Run();

	void OnEvent(Event& e);

	void PushLayer(Layer* layer);
	void PushOverlay(Layer* overlay);

	inline Window& GetWindow() const { return *m_Window; }

private:
	bool OnWindowCloseEvent(WindowCloseEvent& e);

private:
	std::unique_ptr<Window> m_Window;
	bool m_Running = true;

	LayerStack m_LayerStack;

private:
	inline static Application* s_Instacne = nullptr;
};


Application* CreateApplication();


}



