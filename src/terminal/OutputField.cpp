#include "../../include/terminal/OutputField.hpp"
#include <cstdio>

void StumperIDE::OutputField::read_from_stream(FILE *stream)
{
    char *stream_output = NULL;
    size_t trash;

    ssize_t bytes_read = getdelim(&stream_output, &trash, '\0', stream);

    if (bytes_read == -1) {
        set_text("An error occured running the command.");
        return;
    }

    stream_output[bytes_read - 1] = '\0';
    pclose(stream);

    std::string temp(stream_output);
    free(stream_output);
    set_text(text + (text.empty() ? "" : "\n\n") + std::move(temp));
}
