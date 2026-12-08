#pragma once

#include "Hazel/Core.h"
#include "Hazel/Layer.h"

#include <vector>

namespace Hazel {
	class HAZEL_API ImGuiLayer : public Layer {
	public:
		ImGuiLayer();
		~ImGuiLayer();

		void onAttach() override;
		void onDetach() override;
		void onUpdate() override;
		void onEvent(Event& event) override;
	private:
		float m_Time = 0.0f;
	};
}