// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p[4]; } T4;
typedef struct { void *p[4]; } NameCopy;
typedef struct { void *vtable; } Obj801F6124;
typedef struct { void *slot[0x36]; } Vtable801F6124;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *lbl_80466690[4];
extern char lbl_80473910[];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern unsigned long fn_800AEE70(void);
extern void *fn_800B3E98(void *, int);
int fn_801F6124(char *self)
{
    char buf0[0x40];
    char buf1[0x40];
    void *names0[4];
    void *names1[4];
    char *obj;
    int result;

    if (*(int *)(self + 0) == 0) {
        result = *(int *)(self + 4);
    } else {
        *(T4 *)names0 = *(T4 *)lbl_80466690;
        sprintf(buf0, lbl_8049D6D8, names0[*(int *)(self + 0)], names0[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        result = 0;
    }
    obj = (char *)fn_800B3E98((void *)fn_800AEE70(), result);
    if (obj == 0) {
        OSReport(lbl_80473910 + 0x2b, result);
    }
    if (*(int *)(self + 8) == 0) {
        result = *(int *)(self + 0xc);
    } else {
        *(T4 *)names1 = *(T4 *)lbl_80466690;
        sprintf(buf1, lbl_8049D6D8, names1[*(int *)(self + 8)], names1[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        result = 0;
    }
    if (obj != 0) {
        ((void (*)(char *, int))(**(char ***)(obj + 0x10) + 0xd0))(*(char **)(obj + 0x10), result);
    }
    return 1;
}
