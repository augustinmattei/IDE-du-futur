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

            const std::shared_ptr<cpptui::TextArea> GetCurrentSession() const;

        private:

            void _on_cursor_move(int x, int y);

            std::shared_ptr<cpptui::Tabs> _opened_files_selector;
            std::shared_ptr<cpptui::FileExplorer> _file_explorer;
            std::shared_ptr<cpptui::StatusBar> _footer;

            std::string _current_filename;

            void _open_from_file(std::string path, std::string filename);
    };
}
