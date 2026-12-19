#pragma once

#include "Hazel/Layer.h"

#include "Hazel/Events/ApplicationEvent.h"
#include "Hazel/Events/MouseEvent.h"
#include "Hazel/Events/KeyEvent.h"

#include "ImGui.h"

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
		ImGuiKey ImGuiLayer::ImGui_ImplGlfw_KeyToImGuiKey(int keycode);

		bool onMouseClickEvent(MouseButtonPressedEvent& event);
		bool onMouseReleaseEvent(MouseButtonReleasedEvent& event);
		bool onMouseMoveEvent(MouseMovedEvent& event);
		bool onMouseScrollEvent(MouseScrolledEvent& event);

		bool onKeyPressedEvent(KeyPressedEvent& event);
		bool onKeyReleasedEvent(KeyReleasedEvent& event);
		bool onKeyTypedEvent(KeyTypedEvent& event);
		bool onWindowResizeEvent(WindowResizeEvent& event);

		float m_Time = 0.0f;
	};
}