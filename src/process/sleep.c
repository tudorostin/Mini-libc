#include <stddef.h>
#include <internal/syscall.h>
#include <errno.h>
#include <stdio.h>
#include <time.h>

unsigned int sleep(unsigned int seconds) {
    struct timespec requested;
        requested.sec = seconds;
    int ret = nanosleep(&requested, NULL);//int nanosleep(const struct timespec *rqtp, struct timespec *rmtp);
        if ( ret >= 0 ) {
            return (unsigned int)requested.sec;
        }
        return -1;
}
