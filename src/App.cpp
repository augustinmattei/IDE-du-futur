#include "../include/App.hpp"
#include <memory>

StumperIDE::App::App() : _root(std::make_shared<cpptui::Tabs>()),
                         _rootBorder(std::make_shared<cpptui::Border>(cpptui::BorderStyle::Rounded)),
                         _editor(std::make_unique<EditorComponent>()),
                         _terminal(std::make_unique<TerminalComponent>())
{
    _root->add_tab("Editor", _editor->layout);
    _root->add_tab("Terminal", _terminal->layout);
    _root->set_responsive(true, true, true);

    _rootBorder->add(_root);

    _App.register_exit_key('q');
}

void StumperIDE::App::Run()
{
    _App.run(_rootBorder);
}
