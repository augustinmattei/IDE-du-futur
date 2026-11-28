#pragma once

#include "../cpptui.hpp"
#include "BufferSaver.hpp"
#include "TextBuffer.hpp"

namespace StumperIDE
{
    class TextEditingPanel : public cpptui::TextArea {
        public:
            TextEditingPanel();
            ~TextEditingPanel();

        private:
            StumperIDE::TextBuffer *_buffer;

            StumperIDE::BufferSaver *_bufferSaver;
    };
}
