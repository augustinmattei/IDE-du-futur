#include "../../include/text_edition/TextEditingPanel.hpp"


StumperIDE::TextEditingPanel::TextEditingPanel()
{
    _buffer = new TextBuffer("Je teste ici aussi tkt");
    _bufferSaver = new BufferSaver(_buffer);

    _bufferSaver->MakeBackup();

    set_text(_buffer->GetContent());
}

StumperIDE::TextEditingPanel::~TextEditingPanel()
{
    delete _buffer;
    delete _bufferSaver;
}
