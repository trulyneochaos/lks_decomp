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
    char pad0[0x14];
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
        Obj800AE7BC *o = (Obj800AE7BC *)fn_8008B3B8();
        ((Vtbl800AE7BC *)o->vt)->fn(o, 0);
    }
    if (*(int *)(self + 0x50) != 0) {
        Obj80166698 *o = (Obj80166698 *)fn_80166698();
        o->vt->fn(o, *(void **)(self + 0x50));
        self[0x58] = 0;
        *(int *)(self + 0x50) = 0;
    }
    return 0;
}
