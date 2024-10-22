// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

//pentru toate din io, mai putin puts,
//voi apela syscall ul corespunzator, cu arg coresp si apoi
// verific daca operatia respectiva a avut succes
int close(int fd)
{
	/* TODO: Implement close(). */
	fd = syscall(__NR_close, fd);
	if ( fd >= 0 ) {
		return fd;
	}
	errno = -fd;
	return -1;
}
