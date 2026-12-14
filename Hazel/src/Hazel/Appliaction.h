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

	// s_Instance 是静态的，不代表 Application 是单例类，但在 Application 构造后才能调用，否则返回 nullptr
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

protected:
	inline static Application* s_Instacne = nullptr;
};


extern Application* CreateApplication();


}



