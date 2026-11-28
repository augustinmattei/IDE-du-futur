#pragma once

#include "../cpptui.hpp"
#include <memory>

namespace StumperIDE
{
    class EditorComponent
    {
        public:
            EditorComponent();
            ~EditorComponent();

            std::shared_ptr<cpptui::Vertical> layout;

        private:
            std::shared_ptr<cpptui::Tabs> _opened_files_selector;
            std::shared_ptr<cpptui::FileExplorer> _file_explorer;
            std::shared_ptr<cpptui::Label> _footer;

            std::string _current_filename;
            std::string &GetCurrentFilename() const;

    };
}
