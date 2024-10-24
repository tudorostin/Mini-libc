// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

// apelez syscall ul corespunzator,
//cu toate argumentele corespunzatoare
//, iar daca este non-negativ
//inseamna ca s-a realizat cu succes,
//altfel modific errno si returnez negativ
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
