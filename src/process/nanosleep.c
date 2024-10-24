#include <stddef.h>
#include <internal/syscall.h>
#include <time.h>

long nanosleep(const struct timespec *rqtp, struct timespec *rmtp) {
    return syscall(__NR_nanosleep, rqtp, rmtp);
}
