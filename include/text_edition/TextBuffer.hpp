#pragma once

#include <string>
#include "IBufferMemento.hpp"

namespace StumperIDE {
    class TextBuffer {
        public:
            TextBuffer(std::string content);
            ~TextBuffer();

            IBufferMemento *SaveBuffer();
            void RestorePreviousBuffer(IBufferMemento *BufferSave);

            std::string &GetContent();

        private:
            std::string _content;
    };
}
