#include "cases.h"

#include <fcntl.h>
#include <unistd.h>

int UafCtl(int n)
{
    (void)n;
    const char *path = "/dev/null";
    int fd = open(path, O_WRONLY);
    if (fd < 0)
        return -1;
    if (write(fd, "0", 1) != 1)
    {
        close(fd);
        return -1;
    }
    close(fd);

    fd = open(path, O_WRONLY);
    if (fd < 0)
        return -1;
    if (write(fd, "1", 1) != 1) // CONTROL: UAF-C
    {
        close(fd); // CONTROL: UAF-C
        return -1;
    }
    close(fd); // CONTROL: UAF-C
    return 0;
}
