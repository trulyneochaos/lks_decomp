// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk0;
    int unk4;
} Obj;

typedef struct { int n[4]; } NameTbl;

extern char *fn_80122A28(void *, int, int);
extern const NameTbl lbl_804786E8;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void fn_80346198(void *p);
int sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);

int fn_80268A44(char *self, int unused)
{
    char *p = fn_80122A28(self, 0, 2);
    int sub;
    char buf[0x48];

    if (p == 0) {
        return 0;
    }
    sub = *(int *)(p - 0xc);
    if (sub == 0) {
        return 0;
    }
    if (*(int *)self == 0) {
        return *(int *)(self + 4);
    }
    {
        NameTbl t = lbl_804786E8;
        sprintf(buf, lbl_8049D6D8, t.n[sub]);
    }
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    fn_80346198(self + 0x370);
    return 1;
}
