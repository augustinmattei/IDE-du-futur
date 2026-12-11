#include "../../include/text_edition/EditorComponent.hpp"
#include <filesystem>
#include <fstream>
#include <functional>
#include <memory>

#define FILENAME_SECTION 0
#define CURSOR_POS_SECTION 2

StumperIDE::EditorComponent::EditorComponent() : _opened_files_selector(std::make_shared<cpptui::Tabs>()),
                                                 _file_explorer(std::make_shared<cpptui::FileExplorer>(".")),
                                                 _footer(std::make_shared<cpptui::StatusBar>()),
                                                 layout(std::make_shared<cpptui::Vertical>())
{
    _file_explorer->on_file_selected = [&](std::string path) {
        _open_from_file(path, std::filesystem::relative(std::filesystem::path(path)).generic_string());
    };

    _current_filename = "untitled.txt";

    auto default_text_area = std::make_shared<cpptui::TextArea>();

    default_text_area->set_text("Enter text...");
    default_text_area->accepts_tab = true;
    default_text_area->on_cursor_move = std::bind(&StumperIDE::EditorComponent::_on_cursor_move, this, std::placeholders::_1, std::placeholders::_2);

    _opened_files_selector->add_tab(_current_filename, std::move(default_text_area));

    _footer->add_section(cpptui::StyledText().colored_bold("✏", cpptui::Color::Yellow())
                                                    .add(" ")
                                                    .add(_current_filename), 15);
    _footer->add_section(cpptui::StyledText().colored("UTF-8", cpptui::Color::Cyan()), 10);
    _footer->add_section("Ln 1, Col 1", 20, cpptui::Alignment::Right);

    auto inner_layout = std::make_shared<cpptui::SplitPane>();

    inner_layout->set_panes(_file_explorer, _opened_files_selector);
    inner_layout->ratio = 0.25;

    layout->is_responsive = true;
    layout->add(std::move(inner_layout));
    layout->add(_footer);
}

StumperIDE::EditorComponent::~EditorComponent()
{
}

const std::shared_ptr<cpptui::TextArea> StumperIDE::EditorComponent::GetCurrentSession() const
{
    return std::static_pointer_cast<cpptui::TextArea>(_opened_files_selector->get_children()[_opened_files_selector->current_tab]);
}

void StumperIDE::EditorComponent::_on_cursor_move(int x, int y)
{
    _footer->sections[CURSOR_POS_SECTION].styled_content = "Ln " + std::to_string(y + 1) + ", Col " + std::to_string(x + 1);
}

void StumperIDE::EditorComponent::_open_from_file(std::string path, std::string filename)
{
    for (int i = 0; i < _opened_files_selector->tab_names.size(); ++i) {
        if (_opened_files_selector->tab_names[i].plain_text() == filename) {
            _opened_files_selector->select_tab(i);
            return;
        }
    }

    std::ifstream f_stream(path);
    if (f_stream) {
        auto temp_text_area = std::make_shared<cpptui::TextArea>();
        temp_text_area->load_from_stream(f_stream);
        temp_text_area->accepts_tab = true;
        temp_text_area->on_cursor_move = std::bind(&StumperIDE::EditorComponent::_on_cursor_move, this, std::placeholders::_1, std::placeholders::_2);

        _opened_files_selector->add_tab(filename, std::move(temp_text_area));
        _opened_files_selector->select_tab(_opened_files_selector->tab_names.size() - 1);
        _current_filename = filename;

        _footer->sections[FILENAME_SECTION].styled_content = cpptui::StyledText().colored_bold("✏", cpptui::Color::Yellow())
                                                    .add(" ")
                                                    .add(_current_filename);
    }
}
