#pragma once

#include "IBufferMemento.hpp"


namespace StumperIDE {

    class BufferMemento : public StumperIDE::IBufferMemento {
        public:
            BufferMemento(std::string state);
            std::string BufferState() const override;

        private:
            std::string _buffer_state;

    };
}

