
#include <Hazel.h>

class ExampleLayer : public Hazel::Layer
{
public:
	ExampleLayer() : Layer("Example")
	{

	}

	void OnUpdate() override
	{
		//HZ_INFO("ExampleLayer::update");

		if (Hazel::Input::IsKeyPressed(HZ_KEY_TAB)) {
			HZ_INFO("Tab key is pressed!");
		}
	}

	void OnEvent(Hazel::Event& event) override
	{
		//HZ_TRACE("{}", event.ToString());
	}
};

class Sandbox : public Hazel::Application
{
public:
	Sandbox()
	{
		PushLayer(new Hazel::ImGuiLayer());
		PushOverlay(new ExampleLayer());
	}

	virtual ~Sandbox()
	{
		
	}
};

Hazel::Application* Hazel::CreateApplication()
{
	return new Sandbox();
}