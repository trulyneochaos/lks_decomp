// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSReport(const char*, ...);
extern void fn_800A1F10(void*);
extern void* fn_8008B3B8(void);
extern void fn_800A225C(void*);
extern int fn_80090AD4(void*, void*);
extern char *strcpy(char *, char *);
extern char lbl_80461A84[];
extern char lbl_80499A18[];
typedef void (*VF0)(void *);
typedef int (*VF3)(void *, void *, int, int);
typedef struct VT0 { int pad0; int pad1; int pad2; int pad3; void (*f4)(void *); } VT0;
typedef struct VT3 { int pad0; int pad1; int pad2; int pad3;
                     int pad4; int pad5; int pad6;
                     int (*f7)(void *, void *, int, int); } VT3;
#pragma use_lmw_stmw on
int fn_800AE65C(char *self, char *name, char *arg)
{
    if ((unsigned char)self[0x9c] != 0)
        return 0;
    if (fn_80090AD4(self + 0x58, arg) == 0)
        return 1;
    if (fn_80090AD4(self + 0x9d, arg) == 0)
        return 1;
    if (*(int *)(self + 0x98) != 0) {
        char *p;
        OSReport(lbl_80461A84 + 0x295, self + 0x9d);
        fn_800A1F10(*(void **)(self + 0x98));
        p = *(char **)(self + 0x98);
        *(int *)(p + 0x80) = 4;
        *(int *)(self + 0x98) = 0;
        self[0x9c] = 0;
        self[0x9d] = 0;
    }
    {
        char *g = (char *)fn_8008B3B8();
        VF0 *vt = *(VF0 **)(g + 8);
        vt[4](g);
    }
    {
        char *g = (char *)fn_8008B3B8();
        VF3 *vt = *(VF3 **)(g + 8);
        int h = vt[7](g, name, -1, 0x40);
        *(int *)(self + 0x98) = h;
        if (h != 0) {
            self[0x9c] = 1;
            strcpy(self + 0x9d, arg);
            fn_800A225C(*(void **)(self + 0x98));
        } else {
            OSReport(lbl_80461A84 + 0x2c5, lbl_80461A84 + 0x31, lbl_80499A18, name, 0x4ba);
            return 0;
        }
    }
    return 1;
}


