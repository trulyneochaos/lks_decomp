// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

typedef struct {
    char pad[0x20];
    void *vtable;
} Obj;

typedef struct {
    char pad[0xc];
    void *(*fn)(void *, const char *, long);
} Vt;

extern int OSReport(const char *, ...);

