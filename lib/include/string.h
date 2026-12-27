#ifndef MSL_STRING_H
#define MSL_STRING_H

#include <ansi_params.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

void* memcpy(void*, const void*, size_t) _MSL_CANT_THROW;
void* memmove(void*, const void*, size_t) _MSL_CANT_THROW;
void* memset(void*, int, size_t) _MSL_CANT_THROW;
void* memchr(const void*, int, size_t) _MSL_CANT_THROW;
void* __memrchr(const void*, int, size_t) _MSL_CANT_THROW;
int memcmp(const void*, const void*, size_t) _MSL_CANT_THROW;
size_t strlen(const char*) _MSL_CANT_THROW;
char* strcpy(char*, const char*) _MSL_CANT_THROW;
char* strncpy(char*, const char*, size_t) _MSL_CANT_THROW;
char* strcat(char*, const char*) _MSL_CANT_THROW;
char* strncat(char*, const char*, size_t) _MSL_CANT_THROW;
int strcmp(const char*, const char*) _MSL_CANT_THROW;
int strncmp(const char*, const char*, size_t) _MSL_CANT_THROW;
int strcoll(const char*, const char*) _MSL_CANT_THROW;
size_t strxfrm(char*, const char*, size_t) _MSL_CANT_THROW;
char* strchr(const char*, int) _MSL_CANT_THROW;
char* strrchr(const char*, int) _MSL_CANT_THROW;
char* strstr(const char*, const char*) _MSL_CANT_THROW;
char* strtok(char*, const char*) _MSL_CANT_THROW;
size_t strspn(const char*, const char*) _MSL_CANT_THROW;
size_t strcspn(const char*, const char*) _MSL_CANT_THROW;
char* strpbrk(const char*, const char*) _MSL_CANT_THROW;
char* strerror(int) _MSL_CANT_THROW;
int stricmp(const char*, const char*) _MSL_CANT_THROW;
int strnicmp(const char*, const char*, size_t) _MSL_CANT_THROW;
int strcasecmp(const char*, const char*) _MSL_CANT_THROW;
int strncasecmp(const char*, const char*, size_t) _MSL_CANT_THROW;

#ifdef __cplusplus
}
#endif

#endif // MSL_STRING_H
