// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */
	char *aux = destination;  // imi copiez adresa lui destination int-un alt pointer

    //realizez copierea din source in destination pana termin sursa
    while (*source)
    {
        *destination = *source;
        destination++;
        source++;
    }

	*destination = '\0'; //ultimul caracter din destinatie va fi null

    return aux;// returnez adresa destinatiei
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	char *aux = destination; //pointer prin care voi returna adresa destinatiei

	// copiez in destinatie len caractere din sursa
	while(*source && len > 0) {
		*destination = *source;
		destination++;
		source++;
		len--;
	}
	// in caz ca sursa are mai putin de len caractere, pun null pana termin len ul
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
	//ma deplasez pana la finalul destinatiei
	while (*destination) {
		destination++;
	}
	//de la finalul destinatiei pun toate caracterele din sursa
	while(*source) {
		*destination = *source;
		destination++;
		source++;
	}
	//ultimul caracter din destinatie trebuie setat ca null
	*destination = '\0';

	return aux;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */
	char *aux = destination;

	//ma deplasez la finalul destinatiei
	while (*destination) {
		destination++;
	}
	//concatenez din sursa la destinatie pana ori termin sursa, ori len ul
	while ( len > 0 && *source ) {
		*destination = *source;
		destination++;
		source++;
		len--;
	}
	//in cazul in care nu termin len ul, adaug caracterele null pana il termin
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
	//cat timp sunt egale caracterele si niciun sir nu s-a terminat, iterez prin ambele
	while ( *str1 == *str2 && *str1 && *str2 ) {
		str1++;
		str2++;
	}
	//in final, returnez diferenta dintre primele caractere gasite diferite sau 0 daca sunt la fel
	return (int)(*str1 - *str2);
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */
	//cat timp sunt egale caracterele sau nu ajung la limita vreunui sir sau nu am terminat len ul, iterez prin siruri
	while ( *str1 == *str2 && *str1 && *str2 && len > 0 ) {
		str1++;
		str2++;
		len--;
	}
	//returnez 0 daca dupa len caractere nu am gasit nicio neconcordanta
	if(!len) return 0;
	//altfel, returnez diferenta dintre caracterele gasite diferit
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
	//iterez prin str pana l gasesc pe c, apoi returnez de la pozitia unde l am gasit pe c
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
	char *aux = NULL; //va fi pointeru la care voi gasi ultima pozitie a lui c
	while (*str) {
		if(*str == (char)c) { //cand gasesc de fiecare data un c, actualizez aux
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
		if(*haystack == *needle) { //cand gasesc in haystack primul caracter din needle
			char *haystack_ptr = (char *)haystack;//imi copiez haystack ul intr-un pointer
			char *needle_ptr = (char *)needle;//la fel si needle
				while (*haystack_ptr == *needle_ptr) {//iterez prin ele cat timp au aceleasi caractere
					haystack_ptr++;
					needle_ptr++;
				}
				if(*needle_ptr == '\0')//daca am gasit tot needle ul in haystack, returnez adresa de unde l am gasit
				return (char *)haystack;
		}
		haystack++;
	}
	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	char *aux = NULL;//pointerul prin care voi returna adresa ultimei aparitii a lui needle
	while (*haystack) {
		if(*haystack == *needle) {//cand gasesc in haystack primul caracter din needle
			char *haystack_ptr = (char *)haystack;//imi copiez haystack ul intr-un pointer
			char *needle_ptr = (char *)needle;//la fel si needle
				while (*haystack_ptr == *needle_ptr) { //iterez prin ele cat timp au aceleasi caractere
					haystack_ptr++;
					needle_ptr++;
				}
				if(*needle_ptr == '\0')
				aux = (char *)haystack;//daca am gasit tot needle ul in haystack, actualizez aux
		}
		haystack++;
	}
	return aux;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */
	//castez destinatia si sursa la char
	char *destination_ptr = (char *) destination;
	char *source_ptr = (char *) source;
	while ( num-- ) { //copiez din sursa in destinatie
		*destination_ptr = *source_ptr;
		destination_ptr++;
		source_ptr++;
	}

	return destination_ptr;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */
	//castez destinatia si sursa la char
	char *destination_ptr = (char *)destination;
    char *source_ptr = (char *)source;

    if (destination_ptr == source_ptr || num == 0) {
        return destination; // Nu facem nimic dacă dest și source sunt aceleași sau num este 0
    }

    // vad daca destinatia si sursa se suprapun
    if (destination_ptr < source_ptr || destination_ptr >= source_ptr + num) {
        //daca este destinatia inainte de sursa
        while (num--) {
            *destination_ptr = *source_ptr;
			destination_ptr++;
			source_ptr++;
        }
    } else {
        // daca sursa este inainte de destinatie, copiez de la final la inceput
        destination_ptr += num; // merg la sfarsitul destinatiei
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
	// castez ptr1 si ptr2 la char
    char *ptr1_ptr = (char *)ptr1;
    char *ptr2_ptr = (char *)ptr2;

    //iterez cat timp sunt identici sau num nu e 0
	while ( *ptr1_ptr == *ptr2_ptr && num > 0 ) {
		ptr1_ptr++;
		ptr2_ptr++;
		num--;
	}
	if(num == 0) {return 0;}// inseamna ca bitii sunt identici
	return (int)(*ptr1_ptr - *ptr2_ptr);//altfel, returnez diferenta de biti
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */
	//castez sursa la char
	char *source_ptr = (char *)source;
	//pun value in source de num ori
	while( num-- ) {
		*source_ptr = (char)value;
		source_ptr++;
	}
	return source_ptr;
}
