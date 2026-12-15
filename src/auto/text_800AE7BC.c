// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSReport(const char*, ...);
extern void fn_800A1F10(void*);
extern void* fn_8008B3B8(void);
extern void* fn_80166698(void);
extern char lbl_80461A84[];
typedef void (*VFn)(void *, ...);
typedef void (*VFnx)(void *, ...);

typedef struct {
    char pad0[8];
    void *vt;
} Obj800AE7BC;

typedef struct {
    char pad0[0x10];
    void (*fn)(void *, void *);
} Vtbl800AE7BC;

typedef struct {
    char pad0[0x960];
    Vtbl800AE7BC *vt;
} Obj80166698;
int fn_800AE7BC(char *self)
{
    if (*(int *)(self + 0x98) == 0)
        goto done;

    OSReport(lbl_80461A84 + 0x295, self + 0x9d);
    fn_800A1F10(*(void **)(self + 0x98));
    {
        char *p = *(char **)(self + 0x98);
        *(int *)(p + 0x80) = 4;
        *(int *)(self + 0x98) = 0;
    }
    self[0x9c] = 0;
    self[0x9d] = 0;

done:
    {
        char *g = (char *)fn_8008B3B8();
        VFn *vt = *(VFn **)(g + 8);
        vt[4](g);
    }
    if (*(int *)(self + 0x50) != 0) {
        char *r = (char *)fn_80166698();
        VFn *vt = *(VFn **)(r + 0x980);
        vt[5](r + 0x960, *(void **)(self + 0x50));
        self[0x58] = 0;
        *(int *)(self + 0x50) = 0;
    }
    return 0;
}
