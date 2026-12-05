
#include <Hazel.h>

class Sandbox : public Hazel::Application
{
public:
	Sandbox() = default;

	virtual ~Sandbox()
	{

	}
};

Hazel::Application* Hazel::CreateApplication()
{
	return new Sandbox();
}