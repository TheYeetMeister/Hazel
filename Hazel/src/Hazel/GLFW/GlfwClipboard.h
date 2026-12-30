#pragma once

#include "Hazel/Clipboard.h"

#include <GLFW/glfw3.h>

namespace Hazel {
	class GlfwClipboard : public Clipboard {
	public:
		void setText(const std::string& text) override {
			glfwSetClipboardString(nullptr, text.c_str());
		}

		std::string getText() override {
			const char* text = glfwGetClipboardString(nullptr);
			return text ? text : "";
		}
	};
}