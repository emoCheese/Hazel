#include "hzpch.h"
#include "Layer.h"

Hazel::Layer::Layer(std::string_view name)
	: m_DebugName(name)
{
}

Hazel::Layer::~Layer()
{
}
