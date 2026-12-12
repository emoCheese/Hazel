#include "hzpch.h"
#include "LayerStack.h"

namespace Hazel {
LayerStack::LayerStack()
{
	m_LayerInsert = m_layer.begin();
}

LayerStack::~LayerStack()
{
	for (auto* layer : m_layer) {
		delete layer;
	}
}

void LayerStack::PushLayer(Layer* layer)
{
	m_layer.emplace(m_LayerInsert, layer);
}

void LayerStack::PushOverlay(Layer* overlay)
{
	m_layer.emplace_back(overlay);
}


void LayerStack::PopLayer(Layer* layer)
{
	auto it = std::ranges::find(m_layer, layer);
	if (it != m_layer.end()) {
		m_layer.erase(it);
		m_LayerInsert--;
	}
}

void LayerStack::PopOverlay(Layer* overlay)
{
	auto it = std::ranges::find(m_layer, overlay);
	if (it != m_layer.end()) {
		m_layer.erase(it);
	}
}

}