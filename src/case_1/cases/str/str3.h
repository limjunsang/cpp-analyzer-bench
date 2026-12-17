#pragma once

#include <cstddef>
#include <cstdint>

#define STR_DATE_SIZE 12

struct UpdateStamp
{
    uint32_t size;
    char date[STR_DATE_SIZE];
};

void FormatDate(char *out, size_t cap);
