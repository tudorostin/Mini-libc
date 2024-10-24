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
	void *aux = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
	if(!aux) {
		return NULL;
	}
	return aux;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */
	void *aux = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
	if(!aux) {
		return NULL;
	}
		memset(aux, 0, nmemb * size);// calloc initializeaza campurile cu 0
		return aux;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	if (!ptr) return;
	munmap(mem_list_find(ptr)->start, mem_list_find(ptr)->len);//munmap elibereaza memoria
	mem_list_del(mem_list_find(ptr)->start);
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */
	if( !ptr ) {
		return NULL;
	}
	void *aux = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
	if(!aux) {
		return MAP_FAILED;
	}
	mem_list_add(aux, size);//adaug aux cu size bytes
	memcpy(aux, ptr, size);//copiez in aux
	munmap(ptr, size);//eliberez blocul vechi
	mem_list_del(ptr);//elimin blocul vechi
	return aux;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	if(!ptr) {
		return NULL;
	}
	void *aux = mmap(NULL, size * nmemb, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
	if(!aux) {
		return MAP_FAILED;
	}
	mem_list_add(aux, nmemb * size);//adaug aux in memorie cu nmemb * size bytes
	memcpy(aux, ptr, nmemb * size);//copiez in aux nmemb * size bytes
	munmap(ptr, nmemb * size);//eliberez memoria blocului vechi
	mem_list_del(ptr);//elimin blocul vechi
	return aux;
}
