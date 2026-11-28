#include "../../include/text_edition/TextBuffer.hpp"
#include "../../include/text_edition/BufferMemento.hpp"

StumperIDE::TextBuffer::TextBuffer(std::string content) : _content(content)
{
}

StumperIDE::TextBuffer::~TextBuffer()
{
}

StumperIDE::IBufferMemento *StumperIDE::TextBuffer::SaveBuffer()
{
    return new StumperIDE::BufferMemento(_content);
}

void StumperIDE::TextBuffer::RestorePreviousBuffer(IBufferMemento *BufferSave)
{
    _content = BufferSave->BufferState();
    delete BufferSave;
}

std::string &StumperIDE::TextBuffer::GetContent()
{
    return _content;
}
