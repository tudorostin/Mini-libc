// SPDX-License-Identifier: BSD-3-Clause

#include <sys/stat.h>
#include <internal/syscall.h>
#include <errno.h>

// apelez syscall ul corespunzator,
//cu toate argumentele corespunzatoare
//, iar daca este non-negativ
//inseamna ca s-a realizat cu succes,
//altfel modific errno si returnez negativ
int fstat(int fd, struct stat *st)
{
	/* TODO: Implement fstat(). */
	int ret = syscall(__NR_fstat, fd, st);
	if( ret >= 0 ) {
		return ret;
	}
	errno = -ret;
	return -1;
}
