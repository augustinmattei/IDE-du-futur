#include "../../include/text_edition/BufferMemento.hpp"

StumperIDE::BufferMemento::BufferMemento(std::string state) : _buffer_state(state)
{
    _buffer_state = state;
}

std::string StumperIDE::BufferMemento::BufferState() const
{
    return _buffer_state;
}
