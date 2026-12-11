#include "../../include/terminal/TerminalComponent.hpp"
#include <cstdio>
#include <memory>
#include <stdio.h>

StumperIDE::TerminalComponent::TerminalComponent() : _input_field(std::make_shared<cpptui::SearchInput>()),
                                                     _output_field(std::make_shared<OutputField>()),
                                                     layout(std::make_shared<cpptui::SplitPane>())
{
    _output_field->focusable = false;
    _output_field->first_line_indent = 0;
    _output_field->word_wrap = true;

    _input_field->placeholder = "Enter a command...";
    _input_field->on_search = [this](std::string _value) {
        FILE *cmd_stream = popen(_value.c_str(), "r");
        _input_field->set_value("");
        if (cmd_stream == NULL) {
            _output_field->set_text("An error occured running the command.");
            pclose(cmd_stream);
        } else {
            _output_field->read_from_stream(cmd_stream);
        }
    };

    layout->vertical = true;
    layout->is_responsive = true;
    layout->set_panes(_output_field, _input_field);
    layout->ratio = 0.75;
}

StumperIDE::TerminalComponent::~TerminalComponent()
{
}
