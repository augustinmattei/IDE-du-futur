#pragma once

#include "cpptui.hpp"
#include "../include/text_edition/EditorComponent.hpp"
#include "../include/terminal/TerminalComponent.hpp"
#include <memory>

namespace StumperIDE
{
    class App {
        public:
            App();
            void Run();

        private:
            std::unique_ptr<EditorComponent> _editor;
            std::unique_ptr<TerminalComponent> _terminal;

            std::shared_ptr<cpptui::Border> _rootBorder;
            std::shared_ptr<cpptui::Tabs> _root;

            cpptui::App _App;
    };
}
