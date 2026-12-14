// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#include "DecoPoco/CPackFile.hpp"
extern "C" int GetFileFromPack__9CPackFileFPCcPv(CPackFile *, const char *, void *);
extern "C" int GetPackageType__9CPackFileFPc(CPackFile *, char *);
extern "C" void __ct__9CPackFileFPc(CPackFile *, char *);
extern "C" void __dt__9CPackFileFv(CPackFile *, int);

typedef struct CPackList CPackList;

/* 0x20-byte pack entry: id, size, data, name */
struct CPackEntry {
    int id;                  /* 0x00 */
    unsigned int size;       /* 0x04 */
    void *data;              /* 0x08 */
    const char *name;        /* 0x0c */
    char nameBuf[0x10];      /* 0x10 */
};

struct CPackList {
    unsigned int count;      /* 0x00 */
    unsigned int max;        /* 0x04 */
    char *data;              /* 0x08 */
    char *vtable;            /* 0x0c */
};

typedef struct CPackList CPackList_t;
#pragma cplusplus reset

extern void fn_8018E114(void *, void *, int, void *);
extern void *fn_800721F4(void *, void *, void *);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char lbl_8046E058[];

/* 0x20-byte pack entry: id, size, data, name */
static void *GetPackEntry(CPackList *list, int idx)
{
    void *entry;

    if (list == 0) {
        entry = 0;
    } else if (list->count <= (unsigned int)idx) {
        OSReport(lbl_8046E058 + 0x2b, idx);
        entry = 0;
    } else {
        entry = (char *)list + idx * 0x20;
        entry = (char *)entry + 0x10;
    }
    return entry;
}
