#ifndef TIME_H

struct timespec {
    long sec;
    long nanosec;
};

long nanosleep(const struct timespec *rqtp, struct timespec *rmtp);

#endif
