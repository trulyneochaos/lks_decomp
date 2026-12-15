// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk0;
    void *unk4;
    int unk8;
    float unkC;
    char pad[0xa4];
} Obja;
typedef struct {
    char pad[0xb0];
    int integ;
    float flt;
} ObjB;

typedef struct { void *p[4]; } T4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern char *lbl_80473548[];
extern char lbl_80473558[];
extern float lbl_8055BF74;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern char *fn_800B4654(void *, int);
extern void *fn_800EC4AC(void *);
int fn_801EDDA4(ObjB *b)
{
    Obja *self = (Obja *)b;
    char buf0[64];
    char buf1[64];
    void *names[4];
    void *names2[4];
    void *p;
    float f1;
    if (self->unk0 == 0) {
        p = self->unk4;
    } else {
        *(T4 *)names = *(T4 *)lbl_80473548;
        sprintf(buf0, lbl_8049D6D8, names[self->unk0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        p = 0;
    }
    if (fn_800B4654(fn_800AEE70(), (int)p) == 0) {
        OSReport(lbl_80473558 + 0x65);
        return 0;
    }
    {
        void *q = fn_800EC4AC(p);
        if (q == 0) {
            OSReport(lbl_80473558 + 0x76);
            return 0;
        }
        if (self->unk8 == 1) {
            f1 = self->unkC;
        } else {
            *(T4 *)names2 = *(T4 *)lbl_80473548;
            sprintf(buf1, lbl_8049D6D8, names2[self->unk8]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf1);
            }
            OSReport(lbl_8049D6C8, buf1);
            OSReport(lbl_80555040);
            f1 = lbl_8055BF74;
        }
        ((void (*)(void *, float))((*(void ***)q)[0x58 / 4]))(q, f1);
    }
    return 1;
}
