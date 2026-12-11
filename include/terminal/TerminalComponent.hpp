#pragma once

#include "../cpptui.hpp"
#include "OutputField.hpp"
#include <memory>

namespace StumperIDE
{

    class TerminalComponent
    {
        public:
            TerminalComponent();
            ~TerminalComponent();

            std::shared_ptr<cpptui::SplitPane> layout;

        private:

            std::shared_ptr<cpptui::SearchInput> _input_field;
            std::shared_ptr<OutputField> _output_field;
    };

}
