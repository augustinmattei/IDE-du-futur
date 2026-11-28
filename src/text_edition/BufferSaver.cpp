#include "../../include/text_edition/BufferSaver.hpp"

StumperIDE::BufferSaver::BufferSaver(StumperIDE::TextBuffer *origin) : _origin(origin)
{
}

StumperIDE::BufferSaver::~BufferSaver()
{
    for (auto s : _saves) {
        delete s;
    }
}

void StumperIDE::BufferSaver::Undo()
{
    if (_saves.size() == 0) {
        return;
    }

    IBufferMemento *save = _saves.back();
    _saves.pop_back();
    try {
        _origin->RestorePreviousBuffer(save);
    } catch (...) {
        Undo();
    }
}

void StumperIDE::BufferSaver::MakeBackup()
{
    _saves.push_back(_origin->SaveBuffer());
}
