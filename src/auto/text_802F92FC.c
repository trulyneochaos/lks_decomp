// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma inline_depth off
#pragma use_lmw_stmw on
#pragma push
#pragma inline_depth on
static inline int IsValidPtr(const void *p)
{
    unsigned int v = (unsigned int)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop
#pragma inline_depth on

typedef struct {
    void *p;
} Mdl;

extern char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *, int, int);
extern void *fn_80336F78(void *self, int idx);
extern int fn_802F4320(const void *name, int idx);
extern int fn_802F96A8(void *dic, int *name);
extern int fn_80337004(void *);
extern char *fn_802F9630(const void *self);

int fn_802F92FC(void *self, void *resMdl, int idx, int isResult)
{
    unsigned char *s = (unsigned char *)self;
    int found;
    int v;
    int i;

    if (!IsValidPtr(self)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x482, lbl_8048869B + 0x61, self);
    }
    if (resMdl == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x483, lbl_8048869B + 0xf);
    }
    if (fn_80337004(resMdl) > *(int *)(s + 0x10)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x484, lbl_8048869B + 0x6dd);
    }
    found = 0;
    if (isResult == 1) {
        int num = fn_802F4320(&resMdl, idx);
        if (num > *(int *)(s + 0x10)) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x492, lbl_8048869B + 0x725);
        }
        for (i = idx; i < num; i++) {
            int *node = (int *)fn_80336F78(resMdl, i);
            int name;
            name = (int)fn_802F9630(node);
            v = fn_802F96A8(s + 0x2c, &name);
            if (v == -1)
                continue;
            if (v < 0 || v > 0xffff) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x4a0, lbl_8048869B + 0x759, v, 0, 0xffff);
            }
            *(unsigned short *)(*(char **)(s + 0x14) + i * 2) = (unsigned short)v;
            found = 1;
        }
    } else if (isResult == 0) {
        int *node = (int *)fn_80336F78(resMdl, idx);
        int name;
        name = (int)fn_802F9630(node);
        v = fn_802F96A8(s + 0x2c, &name);
        if (v != -1) {
            if (v < 0 || v > 0xffff) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x4b5, lbl_8048869B + 0x759, v, 0, 0xffff);
            }
            *(unsigned short *)(*(char **)(s + 0x14) + idx * 2) = (unsigned short)v;
            found = 1;
        }
    } else {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x4bf, lbl_8048869B + 0x797, isResult);
    }
    SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 1);
    return found;
}
