// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma inline_depth off
static inline int IsValidPtr(const void *p)
{
    unsigned int v = (unsigned int)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x7F000000) ||
           ((v & 0xF8000000) == 0x70000000) || ((v & 0xFF000000) == 0x40000000) ||
           ((v & 0xFF800000) == 0x3F000000) || ((v & 0xF8000000) == 0x30000000) ||
           ((v & 0xFFFFC000) == 0x20000000);
}
#pragma inline_depth on

extern char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *, int, int);
extern void *fn_80336F78(void *self, int idx);
extern int fn_802F4320(const void *name, int idx);
extern int fn_802F96A8(void *dic, int *name);
extern void fn_80337004(void *);
extern char *fn_802F9630(const void *self);
