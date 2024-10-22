#include <stdio.h>
#include <internal/syscall.h>
#include <internal/io.h>
#include <string.h>
#include <errno.h>

int puts(char *str) {
   int cnt = write(1, str, strlen(str));
   cnt = write(1, "\n", 1);//puts citeste sirul de caractere si dupa pune \n
   return cnt;
}
