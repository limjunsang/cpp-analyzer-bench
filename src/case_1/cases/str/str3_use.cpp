#include "cases.h"
#include "str3.h"

int Str3(int n)
{
    UpdateStamp *stamp = new UpdateStamp();
    stamp->size = static_cast<uint32_t>(n);
    FormatDate(stamp->date, STR_DATE_SIZE + 1); // EXPECT: STR-3
    const int first = stamp->date[0];
    delete stamp;
    return first;
}
