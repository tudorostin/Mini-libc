// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */
	char *aux = destination;
    while (*source)
    {
        *destination = *source;
        destination++;
        source++;
    }

	*destination = '\0';

    return aux;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	char *aux = destination;

	while(*source && len > 0) {
		*destination = *source;
		destination++;
		source++;
		len--;
	}

	while(len > 0) {
		*destination = '\0';
		destination++;
		len--;
	}

	return aux;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
	char *aux = destination;

	while (*destination) {
		destination++;
	}
	while(*source) {
		*destination = *source;
		destination++;
		source++;
	}
	*destination = '\0';

	return aux;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */
	char *aux = destination;


	while (*destination) {
		destination++;
	}

	while ( len > 0 && *source ) {
		*destination = *source;
		destination++;
		source++;
		len--;
	}
	while ( len > 0 ) {
		*destination = '\0';
		destination++;
		len--;
	}
	*destination = '\0';
	return aux;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */
	while ( *str1 == *str2 && *str1 && *str2 ) {
		str1++;
		str2++;
	}
	return (int)(*str1 - *str2);
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */
	while ( *str1 == *str2 && *str1 && *str2 && len > 0 ) {
		str1++;
		str2++;
		len--;
	}
	if(!len) return 0;
	return (int)(*str1 - *str2);
}

size_t strlen(const char *str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c)
{
	/* TODO: Implement strchr(). */

	while(*str) {
		if(*str == c) {
			return (char *)str;
		}
		str++;
	}
	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
	char *aux = NULL;
	while (*str) {
		if(*str == (char)c) {
			aux = (char *)str;
		}
		str++;
	}
	return aux;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	while (*haystack) {
		if(*haystack == *needle) {
			char *haystack_ptr = (char *)haystack;
			char *needle_ptr = (char *)needle;
				while (*haystack_ptr == *needle_ptr) {
					haystack_ptr++;
					needle_ptr++;
				}
				if(*needle_ptr == '\0')
				return (char *)haystack;
		}
		haystack++;
	}
	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	char *aux = NULL;
	while (*haystack) {
		if(*haystack == *needle) {
			char *haystack_ptr = (char *)haystack;
			char *needle_ptr = (char *)needle;
				while (*haystack_ptr == *needle_ptr) {
					haystack_ptr++;
					needle_ptr++;
				}
				if(*needle_ptr == '\0')
				aux = (char *)haystack;
		}
		haystack++;
	}
	return aux;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */

	char *destination_ptr = (char *) destination;
	char *source_ptr = (char *) source;
	while ( num-- ) {
		*destination_ptr = *source_ptr;
		destination_ptr++;
		source_ptr++;
	}

	return destination_ptr;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */

	char *destination_ptr = (char *)destination;
    char *source_ptr = (char *)source;

    if (destination_ptr == source_ptr || num == 0) {
        return destination;
    }


    if (destination_ptr < source_ptr || destination_ptr >= source_ptr + num) {
        while (num--) {
            *destination_ptr = *source_ptr;
			destination_ptr++;
			source_ptr++;
        }
    } else {
        destination_ptr += num;
        source_ptr += num;
        while (num--) {
			destination_ptr--;
			source_ptr--;
            *destination_ptr = *source_ptr;
        }
    }

    return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */

    char *ptr1_ptr = (char *)ptr1;
    char *ptr2_ptr = (char *)ptr2;


	while ( *ptr1_ptr == *ptr2_ptr && num > 0 ) {
		ptr1_ptr++;
		ptr2_ptr++;
		num--;
	}
	if(num == 0) {return 0;}
	return (int)(*ptr1_ptr - *ptr2_ptr);
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */

	char *source_ptr = (char *)source;

	while( num-- ) {
		*source_ptr = (char)value;
		source_ptr++;
	}
	return source_ptr;
}
