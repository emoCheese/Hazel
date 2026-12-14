#include "hzpch.h"
#include "Appliaction.h"
#include "Events/ApplicationEvent.h"
#include "Input.h"
#include <glad/glad.h>
namespace Hazel {

Application::Application()
{
	HZ_CORE_ASSERT(!s_Instacne, "Application already exists!");
	s_Instacne = this; 
	m_Window = std::unique_ptr<Window>(Window::Create());
	m_Window->SetEventCallback([this](Event& e) {
		OnEvent(e);
	});
}

Application::~Application()
{
}

void Application::Run()
{
	while (m_Running) {
		glClearColor(1, 0, 1, 1);
		glClear(GL_COLOR_BUFFER_BIT);
		for (Layer* layer : m_LayerStack) {
			layer->OnUpdate();
		}

		auto [x, y] = Input::GetMousePosition();
		HZ_CORE_TRACE("{}, {}", x, y);

		m_Window->OnUpdate();
	}
}

void Application::OnEvent(Event& e)
{
	EventDispatcher dispatcher(e);
	dispatcher.Dispatch<WindowCloseEvent>([this](WindowCloseEvent& e) {
		return OnWindowCloseEvent(e);
	});

	for (auto it = m_LayerStack.end(); it != m_LayerStack.begin();)
	{
		(*--it)->OnEvent(e);
		if (e.m_Handled) {
			break;
		}
	}

	HZ_CORE_TRACE("{}", e.ToString());
}

void Application::PushLayer(Layer* layer)
{
	m_LayerStack.PushLayer(layer);
	layer->OnAttach();
}

void Application::PushOverlay(Layer* overlay)
{
	m_LayerStack.PushOverlay(overlay);
	overlay->OnAttach();
}

bool Application::OnWindowCloseEvent(WindowCloseEvent& e)
{
	m_Running = false;
	return true;
}

}