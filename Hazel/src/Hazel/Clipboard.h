#pragma once

#include <string>

namespace Hazel {
	class Clipboard {
	public:
		virtual ~Clipboard() = default;
		virtual void setText(const std::string& text) = 0;
		virtual std::string getText() = 0;
	};
}