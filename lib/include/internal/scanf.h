#ifndef MSL_SCANF_H
#define MSL_SCANF_H
#include <stdarg.h>
#include <stddef.h>
#include <types.h>
#ifdef __cplusplus
extern "C" {
#endif

#define __GetChar 0
#define __UngetChar 1
#define __TestForError 2

typedef int (*__ReadProc)(void*, int, int);

typedef struct __InStr {
    const char* next; // at 0x0
    BOOL at_end;      // at 0x4
} __InStr;

int __StringRead(void*, int, int);
int __sformatter(__ReadProc, void*, const char*, va_list, BOOL);

int sscanf(const char*, const char*, ...);

#ifdef __cplusplus
}
#endif
#endif
