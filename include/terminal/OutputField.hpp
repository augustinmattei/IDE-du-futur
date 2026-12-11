#pragma once

#include "../cpptui.hpp"
#include <cstdio>

namespace StumperIDE
{

    class OutputField : public cpptui::Paragraph
    {
        public:
            void read_from_stream(FILE *stream);
    };
}
