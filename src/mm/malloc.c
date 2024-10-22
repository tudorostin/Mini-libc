// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>

void *malloc(size_t size)
{
	/* TODO: Implement malloc(). */
	void *ptr = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
	if(ptr) {
		return ptr;
	}
	return NULL;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */
	void *ptr = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
	if(ptr) {
		memset(ptr, 0, nmemb * size);// calloc initializeaza campurile cu 0
		return ptr;
	}
	return NULL;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	if (!ptr) return;
	struct mem_list *block = mem_list_find(ptr);
	munmap(block->start, block->len);
	mem_list_del(block->start);
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */

	return NULL;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	return NULL;
}
