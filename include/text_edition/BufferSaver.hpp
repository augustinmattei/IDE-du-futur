#pragma once

#include "IBufferMemento.hpp"
#include "TextBuffer.hpp"
#include <vector>

namespace StumperIDE {
    class BufferSaver {
        public:
            BufferSaver(TextBuffer *origin);
            ~BufferSaver();

            void MakeBackup();
            void Undo();
        private:
            TextBuffer *_origin;

            std::vector<IBufferMemento *> _saves;
    };
}
