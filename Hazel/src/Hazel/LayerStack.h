#pragma once
#include "Layer.h"
#include "Hazel/Core.h"
#include <vector>

namespace Hazel {

class HAZEL_API LayerStack
{
public:
	LayerStack();
	~LayerStack();

	void PushLayer(Layer* layer);
	void PushOverlay(Layer* overlay);

	// 将 layer 从 m_layer 中移除，但不 delete
	void PopLayer(Layer* layer);
	void PopOverlay(Layer* overlay);

	inline std::vector<Layer*>::iterator begin() { return m_layer.begin(); }
	inline std::vector<Layer*>::iterator end() { return m_layer.end(); }


private:
	std::vector<Layer*> m_layer;
	std::vector<Layer*>::iterator m_LayerInsert;
};

}

