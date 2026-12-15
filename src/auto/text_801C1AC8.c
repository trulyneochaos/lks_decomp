// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef void *(*AllocFunc)(void *, int);
extern void OSReport(const char *, ...);
extern int fn_800F1E5C(void *, void *, void *);
extern void fn_800F2EDC(void *);
extern void *fn_800F2B60(void *, void *);
extern int OSCreateThread(void *, void *(*)(void *), void *, void *, unsigned int, int, unsigned short);
extern int OSResumeThread(void *);
extern void *fn_801C1A6C(void *arg0);
extern char lbl_80472460[];
extern char lbl_804A5A68[];
extern char *lbl_80555EDC;
extern char *lbl_80555EE0;
typedef void *(*AllocFunc)(void *, int);
#pragma use_lmw_stmw on
void fn_801C1AC8(char *self, char *a2)
{
    void *name = *(void **)(a2 + 0x90);

    *(void **)(self + 0x40) = name;
    if (name == 0) {
        OSReport(lbl_80472460 + 0x4d, lbl_804A5A68);
    }
    fn_800F1E5C(self + 0x44, name, self + 0x1c);
    fn_800F2EDC(self + 0x44);
    *(int *)(self + 0x60) = 0;
    *(int *)(self + 0x64) = 0;
    *(void **)(self + 0x60) = fn_800F2B60(self + 0x44, lbl_80555EDC);
    *(void **)(self + 0x64) = fn_800F2B60(self + 0x44, lbl_80555EE0);
    if (*(void **)(self + 0x60) == 0) {
        OSReport(lbl_80472460 + 0x7b, lbl_804A5A68);
    }
    if (*(void **)(self + 0x64) == 0) {
        OSReport(lbl_80472460 + 0xae, lbl_804A5A68);
    }
    *(void **)(self + 0x68) = *(void **)(self + 0x60);
    if (*(unsigned char *)(self + 0xa0) == 0) {
        AllocFunc fn = *(AllocFunc *)(*(char **)(self + 0x3c) + 0xc);
        *(char **)(self + 0x7c) = (char *)fn(self + 0x1c, 0x5000);
        if (*(char **)(self + 0x7c) == 0) {
            OSReport(lbl_80472460 + 0xe1, lbl_804A5A68);
        }
        if (OSCreateThread(*(void **)(self + 0x78), fn_801C1A6C, self, *(char **)(self + 0x7c) + 0x5000, 0x5000, 8, 1) == 0) {
            OSReport(lbl_80472460 + 0x109, lbl_804A5A68);
        }
        *(int *)(self + 0x80) = 3;
    } else {
        OSResumeThread(*(void **)(self + 0x78));
    }
}
