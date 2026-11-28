#include "../../include/text_edition/EditorComponent.hpp"
#include "../../include/text_edition/TextEditingPanel.hpp"
#include <filesystem>
#include <memory>

StumperIDE::EditorComponent::EditorComponent() : _opened_files_selector(std::make_shared<cpptui::Tabs>()),
                                                 _file_explorer(std::make_shared<cpptui::FileExplorer>(std::filesystem::current_path())),
                                                 _footer(std::make_shared<cpptui::Label>("Je teste fait pas gaffe")),
                                                 layout(std::make_shared<cpptui::Vertical>())
{

    _current_filename = "untitled.txt";

    _opened_files_selector->add_tab(_current_filename, std::make_shared<TextEditingPanel>());

    layout->is_responsive = true;
    layout->add(_opened_files_selector);
    layout->add(_footer);
}

StumperIDE::EditorComponent::~EditorComponent()
{
}
