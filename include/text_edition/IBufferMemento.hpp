#pragma once

#include <string>

namespace StumperIDE {

    class IBufferMemento {
        public:
            virtual ~IBufferMemento() {}
            virtual std::string BufferState() const = 0;
    };

}
